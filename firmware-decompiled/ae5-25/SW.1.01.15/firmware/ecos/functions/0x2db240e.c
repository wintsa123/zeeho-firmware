// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1adfc、FUN_ram_02d1adb8，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02db240e
// 地址：0x2db240e
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02db240e(int param_1)

{
  int iVar1;
  int unaff_gp;

  if (*(int *)(unaff_gp + -0xb48) != 0) {
    FUN_ram_02d1adfc(*(int *)(unaff_gp + -0xb48),0xffffffff);
    if ((*(int *)(unaff_gp + -0xb14) == param_1) && (param_1 != 0)) {
      iVar1 = 0;
    }
    else if (*(int *)(unaff_gp + -0xb10) == param_1) {
      iVar1 = -(uint)(param_1 == 0);
    }
    else {
      iVar1 = -1;
    }
    FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + -0xb48));
    if (iVar1 != -1) {
      return param_1;
    }
  }
  return 0;
}
