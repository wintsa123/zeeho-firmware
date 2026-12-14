// 功能：处理 HID 设备事件：连接/断开/更多空间事件触发状态切换、字符队列发送与报告拼接。
// 名称：hid_kbd_evt_callback
// 地址：0x52a48
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void hid_kbd_evt_callback(undefined4 param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  char cVar7;
  byte bStack_11;
  undefined4 uStack_10;

  cVar1 = *param_2;
  uStack_10 = param_4;
  if (cVar1 == '\x02') {
    bw_debug(0,"BLUEWARE_HIDDEV_DISCONNECTED_IND reason 0x%x",param_2[4]);
    hid_kbd_set_state(1);
    DAT_00159708 = 0;
    DAT_0015970c = 0;
    DAT_0015971a = 0;
    return;
  }
  if (cVar1 != '\x03') {
    if (cVar1 != '\x01') {
      return;
    }
    bw_debug(0,"BLUEWARE_HIDDEV_CONNECTED_IND");
    if (param_2[4] == '\0') {
      reverse_bd_addr(param_2 + 5,&DAT_00159708);
      DAT_0015971a = little_endian_read_16(param_2,2);
      uVar2 = 3;
    }
    else {
      uVar2 = 1;
    }
    hid_kbd_set_state(uVar2);
    return;
  }
  bw_debug(0,"BLUEWARE_HIDDEV_MORE_SPACE_IND");
  if (DAT_00159704 != 3) {
    return;
  }
  iVar3 = get_fifo_instance();
  iVar3 = (**(code **)(iVar3 + 0x10))(0x17);
  cVar1 = DAT_0015970e;
  if (DAT_0015970e != '\0') {
    return;
  }
  iVar4 = lib_hid_device_report_can_send(DAT_0015971a);
  cVar7 = DAT_00159710;
  if (iVar4 == 0) {
    return;
  }
  if (DAT_0015970f == '\0') {
    if ((DAT_00159715 == -0x5f) && (DAT_00159716 == '\x02')) {
      DAT_00159710 = '\x01';
    }
    else if (DAT_00159710 == '\0') {
      if (iVar3 == 0) {
        return;
      }
      DAT_00159711 = 0xa1;
      DAT_00159712 = 1;
      iVar3 = get_fifo_instance();
      (**(code **)(iVar3 + 0x20))(0x17,&bStack_11,1);
      uVar6 = (uint)bStack_11;
      if (0x8c < uVar6) {
        bw_debug(0,"hid invalid char:%c");
        iVar3 = get_fifo_instance();
        (**(code **)(iVar3 + 0x1c))(0x17,0,1);
        return;
      }
      if (uVar6 == 0xd) {
        DAT_00159714 = 0x28;
      }
      else if (uVar6 == 8) {
        DAT_00159714 = 0x2a;
      }
      else if (uVar6 == 9) {
        DAT_00159714 = 0x2b;
      }
      else if (uVar6 == 0x20) {
        DAT_00159714 = 0x2c;
      }
      else {
        DAT_00159714 = (undefined1)*(undefined2 *)(&DAT_0009e6a0 + uVar6 * 2);
        cVar7 = (char)((ushort)*(undefined2 *)(&DAT_0009e6a0 + uVar6 * 2) >> 8);
      }
      DAT_00159713 = cVar7;
      bw_debug(0,"hid send char:%c,key:%02x",uVar6,DAT_00159714);
      if (DAT_00159710 == '\0') goto LAB_0005263e;
    }
  }
  else {
    if (DAT_00159710 == '\0') {
      if (DAT_00159713 != '\x04') {
        DAT_00159713 = DAT_00159710;
      }
      DAT_00159714 = 0;
LAB_0005263e:
      iVar3 = lib_hid_device_send_interrupt_message(DAT_0015971a,&DAT_00159711,4);
      hexdump("report=>",&DAT_00159711,4);
      goto LAB_0005265e;
    }
    DAT_00159718 = cVar1;
    DAT_00159717 = cVar1;
  }
  iVar3 = lib_hid_device_send_interrupt_message(DAT_0015971a,&DAT_00159715,4);
  hexdump("consumer=>",&DAT_00159715,4);
LAB_0005265e:
  uVar5 = Blueware_GetTimestamp();
  bw_debug(0,"hid_kbd_send_packet ret %d,time %d",iVar3,uVar5);
  if (iVar3 == 0) {
    DAT_0015970e = '\x01';
    if (DAT_0015970f == '\0') {
      DAT_0015970f = '\x01';
      if (DAT_00159710 == '\0') {
        iVar3 = get_fifo_instance();
        (**(code **)(iVar3 + 0x1c))(0x17,0,1);
      }
    }
    else {
      DAT_0015970f = '\0';
      if (DAT_00159710 != '\0') {
        DAT_00159710 = '\0';
        DAT_00159716 = '\0';
        DAT_00159715 = '\0';
      }
    }
    MessageSendLater(0x4e,0,10);
    lib_hid_device_request_can_send_now_event(DAT_0015971a);
  }
  return;
}
