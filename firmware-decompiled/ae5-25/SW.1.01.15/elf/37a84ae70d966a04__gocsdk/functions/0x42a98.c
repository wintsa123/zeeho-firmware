// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00042a98
// 地址：0x42a98
// 组件：gocsdk
// 反编译器：Ghidra 12.2

bool FUN_00042a98(int param_1,int param_2)

{
  int iVar1;

  if (((param_2 == 0) &&
      (iVar1 = (**(code **)(**(int **)(*(int *)(param_1 + 0x34) + 0x18) + 4))(), iVar1 == 0)) &&
     (*(char *)(param_1 + 0xc6) == '\0')) {
    return false;
  }
  return *(int *)(param_1 + 0xe0) == 48000 || *(int *)(param_1 + 0xe0) == 32000;
}
