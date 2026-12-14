// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e61cd8、FUN_ram_02e6ac52、FUN_ram_02e6a5da，使用字符串 "[DOV]"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e61d54
// 地址：0x2e61d54
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e61d54(uint *param_1)

{
  int iVar1;
  int unaff_gp;

  iVar1 = FUN_ram_02e61cd8();
  if (iVar1 == 1) {
    *param_1 = (*(uint *)(unaff_gp + 0x2ce8) & 0xfc) >> 2;
    param_1[1] = *(uint *)(unaff_gp + 0x2cec) & 0x3f;
    return 1;
  }
  FUN_ram_02e6ac52("[DOV]");
  FUN_ram_02e6a5da(unaff_gp + -0x262c8);
  return 0xffffffff;
}
