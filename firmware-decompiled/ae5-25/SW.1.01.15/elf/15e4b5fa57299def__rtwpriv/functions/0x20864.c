// 功能：功能未能确认；可见对 software_interrupt 的调用。
// 名称：FUN_00020864
// 地址：0x20864
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00022d14) */
/* WARNING: Removing unreachable block (ram,0x0000e97c) */

int FUN_00020864(void)

{
  int iVar1;

  iVar1 = FUN_0000e658();
  if (*(int *)(iVar1 + 0xc) == 0) {
    software_interrupt(0);
    return 0;
  }
  return *(int *)(iVar1 + 0xc);
}
