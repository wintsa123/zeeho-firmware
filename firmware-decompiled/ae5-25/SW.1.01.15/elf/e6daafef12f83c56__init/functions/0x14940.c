// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_0002c478、DAT_0002c47c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00014940
// 地址：0x14940
// 组件：init
// 反编译器：Ghidra 12.2

void FUN_00014940(int param_1)

{
  int *piVar1;

  piVar1 = (int *)(param_1 + 8);
  if (piVar1 == *(int **)(param_1 + 8)) {
    *(undefined4 **)(param_1 + 8) = &DAT_0002c478;
    *(int **)(param_1 + 0xc) = DAT_0002c47c;
    *DAT_0002c47c = (int)piVar1;
    DAT_0002c47c = piVar1;
  }
  return;
}
