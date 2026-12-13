// 功能：功能未能确认；可见对 dm_acl_is_ble、CH_Close 的调用。
// 名称：CH_StandardClose
// 地址：0x26d308
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CH_StandardClose(int param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  iVar2 = dm_acl_is_ble(param_1 + -0x58);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CH_Close(param_1,0x13,iVar2 == 0);
  return;
}
