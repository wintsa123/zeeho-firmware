// 功能：QMimeData：设置 ImageData。
// 名称：setImageData
// 地址：0x415a98e4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMimeData::setImageData(QVariant const&) */

void __thiscall QMimeData::setImageData(QMimeData *this,QVariant *param_1)

{
  undefined4 uVar1;
  undefined1 auStack_24 [4];
  undefined4 local_20;
  undefined4 uStack_1c;

  uVar1 = *(undefined4 *)(this + 4);
  FUN_414dabe4(&local_20,"application/x-qt-image");
  FUN_414f8bc8(auStack_24,local_20,uStack_1c);
  FUN_415a971a(uVar1,auStack_24,param_1);
  FUN_414d7bdc(auStack_24);
  return;
}
