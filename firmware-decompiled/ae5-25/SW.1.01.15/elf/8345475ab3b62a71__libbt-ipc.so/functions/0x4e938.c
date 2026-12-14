// 功能：处理 AAP 串口事件：连接/断开/连接中事件更新状态并直接执行串口数据发送流程。
// 名称：aap_evt_callback
// 地址：0x4e938
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0004e674) */
/* WARNING: Removing unreachable block (ram,0x0004e6a0) */

void aap_evt_callback(undefined4 param_1,undefined1 *param_2)

{
  undefined1 uVar1;
  ushort uVar2;
  undefined2 uVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  code *pcVar8;
  undefined1 auStack_2ac [660];
  undefined4 local_18;

  if (param_2[2] != '\x02') {
    return;
  }
  switch(*param_2) {
  case 1:
    bw_debug(0,"BLUEWARE_SERIAL_CONNECTING_IND,idx:%u,stat:0x%02x",param_2[3],param_2[4]);
    if (param_2[4] == '\0') {
      reverse_bd_addr(param_2 + 5,&DAT_0013832c);
      uVar6 = 2;
      goto LAB_000306c4;
    }
    break;
  case 2:
    uVar1 = param_2[3];
    uVar6 = little_endian_read_16(param_2,0xb);
    local_18 = little_endian_read_16(param_2,0xd);
    bw_debug(0,"BLUEWARE_SERIAL_CONNECTED_IND,idx:%u,mtu:%d,cid:%04x",uVar1,uVar6);
    if (param_2[4] == '\0') {
      reverse_bd_addr(param_2 + 5,&DAT_0013832c);
      DAT_00138332 = little_endian_read_16(param_2,0xb);
      DAT_00138334 = little_endian_read_16(param_2,0xd);
      bw_debug(0,"BLUEWARE_SERIAL_CONNECTED_IND mtu:%d",DAT_00138332);
      uVar6 = 3;
      goto LAB_000306c4;
    }
    break;
  case 3:
    bw_debug(0,"BLUEWARE_SERIAL_DISCONNECTED_IND,idx:%u",param_2[3]);
    break;
  case 4:
    if (DAT_00138328 != 3) {
      return;
    }
    iVar4 = get_fifo_instance();
    uVar2 = (**(code **)(iVar4 + 0x10))(0x10);
    if ((uVar2 != 0) && (iVar4 = lib_serial_port_can_send(DAT_00138334), iVar4 != 0)) {
      iVar4 = get_fifo_instance();
      uVar7 = (uint)uVar2;
      pcVar8 = *(code **)(iVar4 + 0x20);
      uVar5 = aap_get_mtu();
      if (uVar5 < 0x29a) {
        iVar4 = aap_get_mtu();
      }
      else {
        iVar4 = 0x29a;
      }
      if (iVar4 <= (int)uVar7) {
        uVar5 = aap_get_mtu();
        if (uVar5 < 0x29a) {
          uVar7 = aap_get_mtu();
        }
        else {
          uVar7 = 0x29a;
        }
      }
      uVar3 = (*pcVar8)(0x10,auStack_2ac,uVar7);
      iVar4 = lib_serial_port_send_data(DAT_00138334,auStack_2ac,uVar3);
      if (iVar4 == 0) {
        iVar4 = get_fifo_instance();
        (**(code **)(iVar4 + 0x1c))(0x10,0,uVar3);
        iVar4 = get_fifo_instance();
        uVar6 = (**(code **)(iVar4 + 0x10))(0x10);
        bw_debug(0,"aap_tx:%d,remaining:%d",uVar3,uVar6);
      }
    }
    iVar4 = get_fifo_instance();
    iVar4 = (**(code **)(iVar4 + 0x10))(0x10);
    if (iVar4 == 0) {
      return;
    }
    lib_serial_port_send_request(DAT_00138334);
    return;
  default:
    return;
  }
  uVar6 = 1;
LAB_000306c4:
  aap_set_state(uVar6);
  return;
}
