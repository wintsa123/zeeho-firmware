// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、FUN_ram_02d19f0c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e69866
// 地址：0x2e69866
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e69866(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  int unaff_gp;

  if (0x13 < *(int *)(unaff_gp + 0x37f0)) {
    return;
  }
  if (*param_1 < param_1[3]) {
    if (0xff < param_1[3] - *param_1) {
      return;
    }
    FUN_ram_02e6869e(unaff_gp + -0x23e0c);
  }
  else {
    FUN_ram_02e6869e(unaff_gp + -0x23e30);
  }
  uVar1 = *param_1;
  uVar2 = param_1[1];
  *(int *)(unaff_gp + 0x37f0) = *(int *)(unaff_gp + 0x37f0) + 1;
  FUN_ram_02e6869e(unaff_gp + -0x23dd8,param_1,param_1[4],param_1[3],uVar1,uVar2 + uVar1);
  FUN_ram_02d19f0c(0xffffffff,0);
  return;
}
