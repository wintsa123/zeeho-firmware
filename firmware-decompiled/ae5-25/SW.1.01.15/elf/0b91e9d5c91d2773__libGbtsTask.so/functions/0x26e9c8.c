// 功能：功能未能确认；可见对 CID_DisconnectCleanup、CH_Close 的调用。
// 名称：CID_Destroy
// 地址：0x26e9c8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CID_Destroy(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = __stack_chk_guard;
  uVar2 = *(undefined4 *)(param_1 + 4);
  CID_DisconnectCleanup();
  if (*(char *)(param_1 + 0x30) == '\0') {
    CH_Close(uVar2,param_2,param_3);
  }
  CH_RemoveCidcb(uVar2,param_1);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CIDME_FreeCidcb(param_1);
  return;
}
