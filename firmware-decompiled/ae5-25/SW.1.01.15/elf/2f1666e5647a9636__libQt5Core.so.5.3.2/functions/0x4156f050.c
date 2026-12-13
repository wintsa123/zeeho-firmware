// 功能：调用 operator_new 分配对象存储空间。
// 名称：FUN_4156f050
// 地址：0x4156f050
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4156f050(undefined4 *param_1,QVariant *param_2)

{
  QVariant *this;

  this = operator_new(0x10);
  QVariant::QVariant(this,param_2);
  *param_1 = this;
  return;
}
