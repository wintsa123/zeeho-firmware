// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d10b6c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02e639c0
// 地址：0x2e639c0
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02e639c0(void)

{
  int iVar1;
  int unaff_gp;

  if (*(char *)(unaff_gp + 0x2d6d) == '\0') {
    FUN_ram_02d10b6c(unaff_gp + 0x2d74,0,0x20);
    *(undefined1 *)(unaff_gp + 0x2d6d) = 1;
  }
  iVar1 = 0;
  do {
    if (*(char *)(unaff_gp + 0x2d74 + iVar1) == '\0') {
      *(undefined1 *)(unaff_gp + 0x2d74 + iVar1) = 1;
      return iVar1;
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 != 0x20);
  return -1;
}
