// 功能：QTransform：执行赋值操作。
// 名称：operator=
// 地址：0x41ba3732
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTransform::TEMPNAMEPLACEHOLDERVALUE(QTransform const&) */

void __thiscall QTransform::operator=(QTransform *this,QTransform *param_1)

{
  QTransform QVar1;

  *(undefined4 *)this = *(undefined4 *)param_1;
  QVar1 = param_1[0x24];
  *(undefined4 *)(this + 4) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(this + 0xc) = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)(this + 0x10) = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)(this + 0x14) = *(undefined4 *)(param_1 + 0x14);
  *(undefined4 *)(this + 0x18) = *(undefined4 *)(param_1 + 0x18);
  *(undefined4 *)(this + 0x1c) = *(undefined4 *)(param_1 + 0x1c);
  *(undefined4 *)(this + 0x20) = *(undefined4 *)(param_1 + 0x20);
  this[0x24] = (QTransform)((byte)this[0x24] & 0xe0 | (byte)QVar1 & 0x1f);
  *(ushort *)(this + 0x24) = *(ushort *)(this + 0x24) & 0xfc1f | *(ushort *)(param_1 + 0x24) & 0x3e0
  ;
  return;
}
