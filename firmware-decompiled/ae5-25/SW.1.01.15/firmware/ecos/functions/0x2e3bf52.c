// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x20555、0x2015c、0xe94，返回处理结果。
// 名称：FUN_ram_02e3bf52
// 地址：0x2e3bf52
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e3bf52(void)

{
  int iVar1;
  int unaff_gp;

  if (*(char *)(unaff_gp + 0x20555) != '\0') {
    if (*(int *)(unaff_gp + 0x2015c) != 2) {
      iVar1 = *(int *)(unaff_gp + 0xe94);
      *(undefined4 *)(iVar1 + 4) = 0;
      *(undefined4 *)(unaff_gp + -0x1ed30) = 0xf8;
      *(undefined4 *)(iVar1 + 8) = 0xf8;
      *(undefined4 *)(iVar1 + 0x5c) = 0x1f;
      *(undefined4 *)(iVar1 + 0x300) = 0x103;
      *(undefined4 *)(iVar1 + 0x58) = 0;
    }
    *(undefined1 *)(unaff_gp + 0x20555) = 0;
  }
  return 0;
}
