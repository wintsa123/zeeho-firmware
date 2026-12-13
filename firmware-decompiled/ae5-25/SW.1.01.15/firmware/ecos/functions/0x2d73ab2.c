// 功能：功能未能确认；调用 FUN_ram_02d1acd0。
// 名称：FUN_ram_02d73ab2
// 地址：0x2d73ab2
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02d73ab2(void)

{
  int iVar1;
  int unaff_gp;

  if (*(int *)(unaff_gp + -0x2544) == 0) {
    iVar1 = FUN_ram_02d1acd0("SafeMalloc Semaphor",1,1,unaff_gp + -0x2544);
    return -(uint)(iVar1 != 0);
  }
  return 0;
}
