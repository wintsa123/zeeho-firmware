// 功能：构造 QVariant 对象。
// 名称：QVariant
// 地址：0x415b213e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QVariant::QVariant(QDate const&) */

void __thiscall QVariant::QVariant(QVariant *this,QDate *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;

  uVar1 = *(undefined4 *)param_1;
  uVar2 = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(this + 8) = 0xe;
  *(undefined4 *)this = uVar1;
  *(undefined4 *)(this + 4) = uVar2;
  return;
}
