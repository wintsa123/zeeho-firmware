// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41980e90、QGridLayoutItem::setStretchFactor，根据条件分支处理。
// 名称：FUN_41980e12
// 地址：0x41980e12
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41980e12(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = FUN_41980e90();
  if (iVar1 == 0) {
    return;
  }
  QGridLayoutItem::setStretchFactor(iVar1,param_3,param_4,param_4);
  return;
}
