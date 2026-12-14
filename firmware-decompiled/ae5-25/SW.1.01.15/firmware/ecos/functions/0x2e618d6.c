// 功能：DSP 表就绪后返回空间汇总结构，未就绪返回空指针。
// 名称：FUN_ram_02e618d6
// 地址：0x2e618d6
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02e618d6(void)

{
  int iVar1;
  int unaff_gp;

  iVar1 = 0;
  if (*(char *)(unaff_gp + 0x22a0) != '\0') {
    iVar1 = unaff_gp + 0x22a4;
  }
  return iVar1;
}
