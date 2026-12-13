// 功能：功能未能确认；可见对 QByteArray::QByteArray 的调用。
// 名称：FUN_415bb0f6
// 地址：0x415bb0f6
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QByteArray * FUN_415bb0f6(QByteArray *param_1,int param_2)

{
  QByteArray::QByteArray(param_1,"iscii-dev" + *(int *)(param_2 + 4) * 0xc,-1);
  return param_1;
}
