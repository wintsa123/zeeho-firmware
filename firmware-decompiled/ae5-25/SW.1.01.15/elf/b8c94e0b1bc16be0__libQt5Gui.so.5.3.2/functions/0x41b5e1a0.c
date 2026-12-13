// 功能：构造 QBlittable 对象。
// 名称：QBlittable
// 地址：0x41b5e1a0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QBlittable::QBlittable(QSize const&, QFlags<QBlittable::Capability>) */

QBlittable * __thiscall
QBlittable::QBlittable(QBlittable *this,undefined4 *param_1,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  *(undefined **)this = &DAT_41bf260c;
  puVar1 = operator_new(0x14);
  uVar2 = *param_1;
  uVar3 = param_1[1];
  *puVar1 = param_3;
  *(undefined4 **)(this + 4) = puVar1;
  puVar1[1] = uVar2;
  puVar1[2] = uVar3;
  *(undefined1 *)(puVar1 + 3) = 0;
  puVar1[4] = 0;
  return this;
}
