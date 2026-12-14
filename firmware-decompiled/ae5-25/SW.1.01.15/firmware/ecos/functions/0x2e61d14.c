// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e61cd8、FUN_ram_02e6ac52、FUN_ram_02e6a5da，使用字符串 "[DOV]"，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02e61d14
// 地址：0x2e61d14
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e61d14(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  int unaff_gp;

  iVar2 = FUN_ram_02e61cd8();
  if (iVar2 != 1) {
    FUN_ram_02e6ac52("[DOV]");
    FUN_ram_02e6a5da(unaff_gp + -0x262dc);
    return 0xffffffff;
  }
  iVar2 = 0x15;
  do {
    iVar1 = iVar2 * 4;
    iVar2 = iVar2 + -1;
    *param_1 = *(undefined4 *)(unaff_gp + 0x2cd8 + iVar1);
    param_1 = param_1 + 1;
  } while (iVar2 != 0xf);
  return 1;
}
