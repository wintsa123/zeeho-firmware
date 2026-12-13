// 功能：功能未能确认；可见对 Blueware_Active_Thread、get_fifo_instance 的调用。
// 名称：hid_kbd_clr_busy
// 地址：0x52778
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void hid_kbd_clr_busy(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  char cVar6;
  byte bStack_11;

  DAT_0015970e = '\0';
  if (DAT_00159704 != 3) {
    return;
  }
  Blueware_Active_Thread();
  if (DAT_00159704 != 3) {
    return;
  }
  iVar2 = get_fifo_instance();
  iVar2 = (**(code **)(iVar2 + 0x10))(0x17);
  cVar1 = DAT_0015970e;
  if (DAT_0015970e != '\0') {
    return;
  }
  iVar3 = lib_hid_device_report_can_send(DAT_0015971a);
  cVar6 = DAT_00159710;
  if (iVar3 == 0) {
    return;
  }
  if (DAT_0015970f == '\0') {
    if ((DAT_00159715 == -0x5f) && (DAT_00159716 == '\x02')) {
      DAT_00159710 = '\x01';
    }
    else if (DAT_00159710 == '\0') {
      if (iVar2 == 0) {
        return;
      }
      DAT_00159711 = 0xa1;
      DAT_00159712 = 1;
      iVar2 = get_fifo_instance();
      (**(code **)(iVar2 + 0x20))(0x17,&bStack_11,1);
      uVar5 = (uint)bStack_11;
      if (0x8c < uVar5) {
        bw_debug(0,"hid invalid char:%c");
        iVar2 = get_fifo_instance();
        (**(code **)(iVar2 + 0x1c))(0x17,0,1);
        return;
      }
      if (uVar5 == 0xd) {
        DAT_00159714 = 0x28;
      }
      else if (uVar5 == 8) {
        DAT_00159714 = 0x2a;
      }
      else if (uVar5 == 9) {
        DAT_00159714 = 0x2b;
      }
      else if (uVar5 == 0x20) {
        DAT_00159714 = 0x2c;
      }
      else {
        DAT_00159714 = (undefined1)*(undefined2 *)(&DAT_0009e6a0 + uVar5 * 2);
        cVar6 = (char)((ushort)*(undefined2 *)(&DAT_0009e6a0 + uVar5 * 2) >> 8);
      }
      DAT_00159713 = cVar6;
      bw_debug(0,"hid send char:%c,key:%02x",uVar5,DAT_00159714);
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
      iVar2 = lib_hid_device_send_interrupt_message(DAT_0015971a,&DAT_00159711,4);
      hexdump("report=>",&DAT_00159711,4);
      goto LAB_0005265e;
    }
    DAT_00159718 = cVar1;
    DAT_00159717 = cVar1;
  }
  iVar2 = lib_hid_device_send_interrupt_message(DAT_0015971a,&DAT_00159715,4);
  hexdump("consumer=>",&DAT_00159715,4);
LAB_0005265e:
  uVar4 = Blueware_GetTimestamp();
  bw_debug(0,"hid_kbd_send_packet ret %d,time %d",iVar2,uVar4);
  if (iVar2 == 0) {
    DAT_0015970e = '\x01';
    if (DAT_0015970f == '\0') {
      DAT_0015970f = '\x01';
      if (DAT_00159710 == '\0') {
        iVar2 = get_fifo_instance();
        (**(code **)(iVar2 + 0x1c))(0x17,0,1);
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
