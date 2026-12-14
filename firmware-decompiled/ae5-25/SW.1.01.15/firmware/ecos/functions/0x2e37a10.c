// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e3813e、FUN_ram_02e38198，根据条件分支处理，返回处理结果。
// 名称：FUN_ram_02e37a10
// 地址：0x2e37a10
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e37a10(uint param_1,int param_2,uint param_3,int param_4,int param_5)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int unaff_gp;

  if (2 < param_1) {
    return 1;
  }
  FUN_ram_02e3813e();
  uVar2 = 0;
  if (param_5 != 0) {
    uVar2 = 0x8000;
  }
  uVar3 = 0;
  if (param_4 != 0) {
    uVar3 = 0x4000;
  }
  uVar1 = 0;
  if (param_2 != 0) {
    uVar1 = 0x2000;
  }
  *(uint *)(*(int *)(unaff_gp + 0x800) + param_1 * 0x80 + 0x20) =
       uVar1 | uVar3 | uVar2 | param_3 & 7;
  FUN_ram_02e38198(param_1);
  return 0;
}
