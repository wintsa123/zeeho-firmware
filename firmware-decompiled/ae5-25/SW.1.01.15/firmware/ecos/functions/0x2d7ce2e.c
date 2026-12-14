// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1a41a、FUN_ram_02d1a55c、FUN_ram_02d1adb8，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02d7ce2e
// 地址：0x2d7ce2e
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d7ce2e(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x18);
  if (iVar2 == 0) {
    return 0xfffffff0;
  }
  FUN_ram_02d1a41a(*(undefined4 *)(param_1 + 0xb0));
  if (*(int *)(param_1 + 0xac) < 1) {
    if (*(int *)(param_1 + 0xa8) == 1) {
      iVar1 = 0;
    }
    else {
      iVar1 = *(int *)(param_1 + 0xa8) + -1;
    }
    *(int *)(param_1 + 0xa8) = iVar1;
    FUN_ram_02d1a55c(*(undefined4 *)(param_1 + 0xb0));
    if (*(int *)(iVar2 + 4) == 3) {
      *(undefined4 *)(param_1 + 0x94) = param_3;
      *(undefined4 *)(param_1 + 0x98) = param_2;
      FUN_ram_02d1adb8(*(undefined4 *)(param_1 + 0x14));
    }
  }
  else {
    *(int *)(param_1 + 0xac) = *(int *)(param_1 + 0xac) + -1;
    FUN_ram_02d1a55c(*(undefined4 *)(param_1 + 0xb0));
  }
  return 0;
}
