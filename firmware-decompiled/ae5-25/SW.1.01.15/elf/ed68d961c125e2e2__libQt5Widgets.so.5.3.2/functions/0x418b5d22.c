// 功能：功能未能确认；可见对 QListData::append、QVariant::QVariant 的调用。
// 名称：FUN_418b5d22
// 地址：0x418b5d22
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418b5d22(undefined4 *param_1,QVariant *param_2)

{
  undefined4 *puVar1;
  QVariant *this;

  if (*(uint *)*param_1 < 2) {
    puVar1 = (undefined4 *)QListData::append();
  }
  else {
    puVar1 = (undefined4 *)FUN_418b5caa(param_1,0x7fffffff,1);
  }
  this = operator_new(0x10);
  QVariant::QVariant(this,param_2);
  *puVar1 = this;
  return;
}
