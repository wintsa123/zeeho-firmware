// 功能：实现 indexOf：处理相关业务逻辑；调用 QStringRef::indexOf、FUN_414fc2bc、FUN_4150d03c，读写参数对象字段，返回处理结果。
// 名称：indexOf
// 地址：0x4150dbb8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStringRef::indexOf(QStringRef const&, int, Qt::CaseSensitivity) const */

void __thiscall
QStringRef::indexOf(QStringRef *this,int param_1,undefined4 param_2,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;

  uVar1 = FUN_414fc2bc();
  uVar2 = FUN_414fc2bc(param_1);
  FUN_4150d03c(uVar1,*(undefined4 *)(this + 8),param_2,uVar2,*(undefined4 *)(param_1 + 8),param_4);
  return;
}
