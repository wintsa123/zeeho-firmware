// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002963a、FUN_0003d1ec、FUN_00053548、FUN_0002dd6e、FUN_0002a054，使用字符串 "dh_lib.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0006cce8
// 地址：0x6cce8
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_0006cce8(int param_1)

{
  int iVar1;

  if ((param_1 != 0) &&
     (iVar1 = FUN_0002963a(param_1 + 0x38,0xffffffff,0x1a,"dh_lib.c",0xb2), iVar1 < 1)) {
    if (*(int *)(*(int *)(param_1 + 0x44) + 0x14) != 0) {
      (**(code **)(*(int *)(param_1 + 0x44) + 0x14))(param_1);
    }
    if (*(int *)(param_1 + 0x48) != 0) {
      FUN_0003d1ec(*(undefined4 *)(param_1 + 0x48));
    }
    FUN_00053548(8,param_1,param_1 + 0x3c);
    if (*(int *)(param_1 + 8) != 0) {
      FUN_0002dd6e(*(undefined4 *)(param_1 + 8));
    }
    if (*(int *)(param_1 + 0xc) != 0) {
      FUN_0002dd6e(*(undefined4 *)(param_1 + 0xc));
    }
    if (*(int *)(param_1 + 0x24) != 0) {
      FUN_0002dd6e(*(undefined4 *)(param_1 + 0x24));
    }
    if (*(int *)(param_1 + 0x28) != 0) {
      FUN_0002dd6e(*(undefined4 *)(param_1 + 0x28));
    }
    if (*(int *)(param_1 + 0x2c) != 0) {
      FUN_0002a054(*(undefined4 *)(param_1 + 0x2c));
    }
    if (*(int *)(param_1 + 0x34) != 0) {
      FUN_0002dd6e(*(undefined4 *)(param_1 + 0x34));
    }
    if (*(int *)(param_1 + 0x14) != 0) {
      FUN_0002dd6e(*(undefined4 *)(param_1 + 0x14));
    }
    if (*(int *)(param_1 + 0x18) != 0) {
      FUN_0002dd6e(*(undefined4 *)(param_1 + 0x18));
    }
    FUN_0002a054(param_1);
  }
  return;
}
