// 功能：构造 QMatrix4x4 对象。
// 名称：QMatrix4x4
// 地址：0x41bb636e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMatrix4x4::QMatrix4x4(QTransform const&) */

void __thiscall QMatrix4x4::QMatrix4x4(QMatrix4x4 *this,QTransform *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;

  uVar1 = *(undefined4 *)param_1;
  *(undefined4 *)(this + 0xc) = *(undefined4 *)(param_1 + 0x18);
  uVar2 = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)this = uVar1;
  uVar1 = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(this + 0x10) = uVar2;
  uVar2 = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)(this + 4) = uVar1;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0x14) = uVar2;
  uVar1 = *(undefined4 *)(param_1 + 0x1c);
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x1c) = uVar1;
  *(undefined4 *)(this + 0x28) = 0x3f800000;
  uVar1 = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x2c) = 0;
  *(undefined4 *)(this + 0x30) = uVar1;
  *(undefined4 *)(this + 0x38) = 0;
  uVar1 = *(undefined4 *)(param_1 + 0x20);
  *(undefined4 *)(this + 0x34) = *(undefined4 *)(param_1 + 0x14);
  *(undefined4 *)(this + 0x3c) = uVar1;
  *(undefined4 *)(this + 0x40) = 0x1f;
  return;
}
