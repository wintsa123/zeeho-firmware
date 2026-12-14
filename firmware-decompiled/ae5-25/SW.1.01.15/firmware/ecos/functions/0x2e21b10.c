// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02de7c4c、FUN_ram_02de7e92，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02e21b10
// 地址：0x2e21b10
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02e21b10(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                    undefined4 param_5)

{
  int iVar1;
  int unaff_gp;

  *(undefined4 *)(unaff_gp + -0x1deec) = param_2;
  iVar1 = FUN_ram_02de7c4c(param_1,param_4,param_5,param_2,param_3);
  if (iVar1 == 0) {
    if ((*(uint *)(param_1 + 0x240) & 1) == 0) {
      FUN_ram_02de7e92(param_1,param_2,param_3,param_4,param_5,0);
      *(undefined4 *)(param_1 + 0x23c) = 0;
    }
    *(uint *)(param_1 + 0x4c) = *(uint *)(param_1 + 0x4c) | 0x33;
    *(undefined4 *)(param_1 + 0x60) = 1;
    if ((*(uint *)(param_1 + 0x240) & 1) == 0) {
      *(undefined4 *)(param_1 + 0x5c) = 1;
    }
    else {
      *(undefined4 *)(param_1 + 0x5c) = 0;
    }
    *(undefined4 *)(param_1 + 0x50) = 4;
    *(undefined4 *)(param_1 + 0x54) = 2;
    *(undefined4 *)(param_1 + 0x2a8) = 0x8000;
    iVar1 = 0;
  }
  return iVar1;
}
