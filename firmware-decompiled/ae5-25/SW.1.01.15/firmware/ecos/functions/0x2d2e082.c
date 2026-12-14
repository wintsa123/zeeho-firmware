// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d2e2fc、FUN_ram_02e481f8，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d2e082
// 地址：0x2d2e082
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d2e082(int param_1,int param_2)

{
  int iVar1;
  int unaff_gp;

  iVar1 = *(int *)(unaff_gp + -0x2928);
  if (*(int *)(iVar1 + 0x2c) == 0) {
    if ((param_2 == 0) && (param_1 == 6)) {
      FUN_ram_02d2e2fc(*(undefined4 *)(iVar1 + 0x1c));
    }
  }
  else if (param_1 == 6) {
    FUN_ram_02d2e2fc(*(undefined4 *)(iVar1 + 0x1c));
    return;
  }
  FUN_ram_02e481f8(param_1,param_2);
  return;
}
