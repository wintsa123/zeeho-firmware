// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_00075874，包含循环遍历，读写参数对象字段，反编译提示：通过 iVar1 + 0x10 处的函数指针间接调用。
// 名称：FUN_0001e980
// 地址：0x1e980
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void FUN_0001e980(int param_1)

{
  int iVar1;
  int *piVar2;

  piVar2 = *(int **)(param_1 + 0xf0);
  while (piVar2 != (int *)0x0) {
    iVar1 = *piVar2;
    *(int *)(param_1 + 0xf0) = piVar2[1];
    (**(code **)(iVar1 + 0x10))(param_1,piVar2);
    (*DAT_00075874)(piVar2);
    piVar2 = *(int **)(param_1 + 0xf0);
  }
  return;
}
