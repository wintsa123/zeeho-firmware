// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02db240e、FUN_ram_02d1adfc、FUN_ram_02d1adb8、FUN_ram_02e6869e，使用字符串 "Leaving %s %d "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02db6cbe
// 地址：0x2db6cbe
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02db6cbe(void)

{
  int iVar1;
  int unaff_gp;

  if (*(int *)(unaff_gp + -0xb48) == 0) {
    return 0xfffffff5;
  }
  iVar1 = FUN_ram_02db240e();
  if (iVar1 == 0) {
    return 0xffffffff;
  }
  FUN_ram_02d1adfc(*(undefined4 *)(unaff_gp + -0xb48),0xffffffff);
  *(int *)(unaff_gp + -0xb20) = iVar1;
  FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + -0xb48));
  FUN_ram_02e6869e("Leaving %s %d\n","PE_Set_SecondarySTCPE",0);
  return 0;
}
