// 功能：功能未能确认；可见对 __assert_fail 的调用。
// 名称：FUN_00012734
// 地址：0x12734
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_00012734(int param_1)

{
  int iVar1;

  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("m != NULL","mDNSPosix.c",0x254,"ClearInterfaceList");
  }
  while (iVar1 = *(int *)(param_1 + 0x2178), iVar1 != 0) {
    FUN_000226f0(param_1,iVar1,0);
    if (0 < DAT_0007ab7c) {
      fprintf(stderr,"Deregistered interface %s\n",*(char **)(iVar1 + 0x1600));
    }
    FUN_000124fa(iVar1);
  }
  DAT_0007ab70 = iVar1;
  DAT_0007ab68 = iVar1;
  DAT_0007ab6c = iVar1;
  return;
}
