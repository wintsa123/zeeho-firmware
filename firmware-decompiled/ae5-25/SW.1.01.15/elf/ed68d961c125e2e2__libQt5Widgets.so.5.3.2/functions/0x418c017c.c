// 功能：功能未能确认；可见对 QtSharedPointer::ExternalRefCountData::getAndRef 的调用。
// 名称：FUN_418c017c
// 地址：0x418c017c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_418c017c(undefined4 *param_1,QObject *param_2)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (param_2 != (QObject *)0x0) {
    uVar1 = QtSharedPointer::ExternalRefCountData::getAndRef(param_2);
  }
  *param_1 = uVar1;
  param_1[1] = param_2;
  return param_1;
}
