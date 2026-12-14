// 功能：实现 indexOf：处理相关业务逻辑；调用 QStringRef::indexOf、FUN_414fc2bc、FUN_4150c3ae，返回处理结果。
// 名称：indexOf
// 地址：0x4150db9a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStringRef::indexOf(QChar, int, Qt::CaseSensitivity) const */

void __thiscall
QStringRef::indexOf(QStringRef *this,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  uVar2 = param_2;
  uVar3 = param_3;
  uVar1 = FUN_414fc2bc();
  FUN_4150c3ae(uVar1,*(undefined4 *)(this + 8),param_2,param_3,param_4,uVar2,uVar3);
  return;
}
