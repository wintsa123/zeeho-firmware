// 功能：实现 sm_pdu_from_air_p3：处理相关业务逻辑；调用 sm_send_keys_to_peer、sm_send_keys_to_host、sm_drop_link、sm_pairing_complete、__stack_chk_fail，按多分支选择处理路径，读写参数对象字段。
// 名称：sm_pdu_from_air_p3
// 地址：0x26987c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void sm_pdu_from_air_p3(int param_1,undefined4 param_2,undefined4 param_3)

{
  short sVar1;
  int iVar2;

  iVar2 = __stack_chk_guard;
  switch(param_2) {
  case 6:
  case 7:
  case 8:
  case 9:
  case 10:
  case 0xe:
    sm_send_keys_to_peer(param_1);
  case 0xf:
    sm_send_keys_to_host(param_1,param_2,param_3);
    sVar1 = *(short *)(param_1 + 6);
    break;
  default:
    sm_drop_link(param_1);
    sVar1 = *(short *)(param_1 + 6);
  }
  if (sVar1 == 0) {
    if (iVar2 == __stack_chk_guard) {
      sm_pairing_complete(param_1,0,1);
      return;
    }
  }
  else if (iVar2 == __stack_chk_guard) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
