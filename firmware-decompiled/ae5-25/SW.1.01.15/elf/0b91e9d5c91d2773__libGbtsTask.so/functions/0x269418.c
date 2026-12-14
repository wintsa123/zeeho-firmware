// 功能：实现 sm_pairing_failed：处理相关业务逻辑；调用 sm_l2cap_pairing_failed、__stack_chk_fail、sm_pairing_complete，根据条件分支处理，读写参数对象字段。
// 名称：sm_pairing_failed
// 地址：0x269418
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void sm_pairing_failed(int param_1,undefined1 param_2)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  sm_l2cap_pairing_failed(*(undefined2 *)(param_1 + 4));
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  sm_pairing_complete(param_1,param_2,1);
  return;
}
