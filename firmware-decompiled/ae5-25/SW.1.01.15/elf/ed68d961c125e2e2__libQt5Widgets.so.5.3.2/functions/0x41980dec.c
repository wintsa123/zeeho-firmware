// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41980e90、QGridLayoutEngine::invalidate，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41980dec
// 地址：0x41980dec
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41980dec(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;

  iVar1 = FUN_41980e90();
  if (iVar1 == 0) {
    return;
  }
  *(undefined4 *)(iVar1 + 0x1c) = param_3;
  QGridLayoutEngine::invalidate();
  return;
}
