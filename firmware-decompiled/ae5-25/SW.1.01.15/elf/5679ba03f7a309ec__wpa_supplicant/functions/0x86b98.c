// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xa74、0x2f4，返回处理结果。
// 名称：FUN_00086b98
// 地址：0x86b98
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00086b98(int param_1)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (*(int *)(param_1 + 0xa74) != 0) {
    uVar1 = *(undefined4 *)(*(int *)(**(int **)(*(int *)(param_1 + 0xa74) + 0x28) + 8) + 0x2f4);
  }
  return uVar1;
}
