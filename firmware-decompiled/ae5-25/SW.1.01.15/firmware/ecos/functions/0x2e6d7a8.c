// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6d54e、FUN_ram_02e6869e、FUN_ram_02e6d484，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e6d7a8
// 地址：0x2e6d7a8
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e6d7a8(uint param_1)

{
  int unaff_gp;

  if (*(int *)(unaff_gp + 0x5f14) == 0) {
    FUN_ram_02e6d54e();
  }
  if ((-1 < (int)param_1) && (param_1 < *(uint *)(unaff_gp + 0x5f14))) {
    FUN_ram_02e6869e(unaff_gp + -0x236b0,param_1);
    FUN_ram_02e6d484(param_1,0);
    *(undefined4 *)(unaff_gp + 0x5e74 + param_1 * 0x14) = 0;
    if ((*(uint *)(unaff_gp + 0x5f1c) & 1 << (param_1 & 0x1f)) == 0) {
      *(int *)(unaff_gp + 0x5f24) = *(int *)(unaff_gp + 0x5f24) + -1;
    }
  }
  return;
}
