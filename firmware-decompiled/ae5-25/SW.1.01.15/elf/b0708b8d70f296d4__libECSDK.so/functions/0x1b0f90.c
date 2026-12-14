// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_003624e0，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_001b0f90
// 地址：0x1b0f90
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FUN_001b0f90(int param_1)

{
  int iVar1;

  if (param_1 == 0) {
    return;
  }
  do {
    (*DAT_003624e0)(*(undefined4 *)(param_1 + 0x18));
    (*DAT_003624e0)(*(undefined4 *)(param_1 + 0x14));
    iVar1 = *(int *)(param_1 + 0x1c);
    (*DAT_003624e0)(param_1);
    param_1 = iVar1;
  } while (iVar1 != 0);
  return;
}
