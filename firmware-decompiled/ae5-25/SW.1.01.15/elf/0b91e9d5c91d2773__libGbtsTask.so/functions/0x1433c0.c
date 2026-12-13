// 功能：功能未能确认；可见对 CsrBtBdAddrEq 的调用。
// 名称：spp_get_connection_by_addr
// 地址：0x1433c0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void spp_get_connection_by_addr(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;

  iVar1 = __stack_chk_guard;
  if (sppAppInstCount != 0) {
    uVar3 = 0;
    do {
      if ((2 < *(byte *)(*(int *)(sppAppInstData + uVar3 * 4) + 0x19)) &&
         (iVar2 = CsrBtBdAddrEq(param_1,*(int *)(sppAppInstData + uVar3 * 4) + 0x34), iVar2 != 0))
      goto LAB_0014340c;
      uVar3 = uVar3 + 1 & 0xff;
    } while (uVar3 < sppAppInstCount);
  }
  uVar3 = 0xff;
LAB_0014340c:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}
