// 功能：功能未能确认；可见对 QListData::append、QVariant::QVariant 的调用。
// 名称：FUN_00014b7a
// 地址：0x14b7a
// 组件：libibusplatforminputcontextplugin.so
// 反编译器：Ghidra 12.2

void FUN_00014b7a(undefined4 *param_1,QVariant *param_2)

{
  undefined4 *puVar1;
  QVariant *this;

  if (*(uint *)*param_1 < 2) {
    puVar1 = (undefined4 *)QListData::append();
  }
  else {
    puVar1 = (undefined4 *)FUN_00014b02(param_1,0x7fffffff,1);
  }
  this = operator_new(0x10);
  QVariant::QVariant(this,param_2);
  *puVar1 = this;
  return;
}
