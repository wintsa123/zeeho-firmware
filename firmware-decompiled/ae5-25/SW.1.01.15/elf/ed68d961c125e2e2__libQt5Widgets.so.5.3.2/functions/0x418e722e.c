// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4186e09c、operator_delete，根据条件分支处理，读写参数对象字段。
// 名称：FUN_418e722e
// 地址：0x418e722e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418e722e(int param_1)

{
  int iVar1;

  if (((*(int *)(param_1 + 0xc) == 0) || (iVar1 = FUN_4186e09c(), iVar1 != 0)) ||
     (*(void **)(param_1 + 0xc) == (void *)0x0)) {
    return;
  }
  operator_delete(*(void **)(param_1 + 0xc));
  return;
}
