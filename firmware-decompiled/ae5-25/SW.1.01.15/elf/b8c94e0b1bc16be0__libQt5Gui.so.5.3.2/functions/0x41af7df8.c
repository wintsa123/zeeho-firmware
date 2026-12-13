// 功能：构造 QImageReader 对象。
// 名称：QImageReader
// 地址：0x41af7df8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QImageReader::QImageReader() */

QImageReader * __thiscall QImageReader::QImageReader(QImageReader *this)

{
  void *pvVar1;
  undefined4 extraout_r2;
  undefined4 extraout_r3;

  pvVar1 = operator_new(0x50);
  FUN_41af7dac(pvVar1,this,extraout_r2,pvVar1);
  *(undefined4 *)this = extraout_r3;
  return this;
}
