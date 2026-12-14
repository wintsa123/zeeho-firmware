// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d73ab2、FUN_ram_02d1adfc、FUN_ram_02d73a5c、FUN_ram_02d1adb8、FUN_ram_02d1b5be，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d73c60
// 地址：0x2d73c60
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d73c60(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int unaff_gp;
  char local_11;

  local_11 = '\0';
  if ((*(int *)(unaff_gp + -0x2544) == 0) && (iVar1 = FUN_ram_02d73ab2(), iVar1 < 0)) {
    return;
  }
  FUN_ram_02d1adfc(*(undefined4 *)(unaff_gp + -0x2544),0xffffffff);
  iVar1 = FUN_ram_02d73a5c(param_1,param_2,&local_11);
  FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + -0x2544));
  if (iVar1 < 0) {
    return;
  }
  if (local_11 == '\0') {
    FUN_ram_02d1b5be(param_2);
    return;
  }
  FUN_ram_02d1b5ec(param_2);
  return;
}
