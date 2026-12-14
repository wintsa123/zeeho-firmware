// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1adfc、FUN_ram_02d1adb8，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02d49d4a
// 地址：0x2d49d4a
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02d49d4a(int param_1)

{
  int iVar1;
  int unaff_gp;

  if (*(int *)(unaff_gp + -0x25d8) != 0) {
    FUN_ram_02d1adfc(*(int *)(unaff_gp + -0x25d8),0xffffffff);
    if ((*(int *)(unaff_gp + -0x25d4) == param_1) ||
       (iVar1 = -8, *(int *)(unaff_gp + -0x25d0) == param_1)) {
      iVar1 = 0;
    }
    FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + -0x25d8));
    if (iVar1 == 0) {
      return param_1;
    }
  }
  return 0;
}
