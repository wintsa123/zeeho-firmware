// 功能：构造 QImageWriter 对象。
// 名称：QImageWriter
// 地址：0x41af9d44
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QImageWriter::QImageWriter() */

QImageWriter * __thiscall QImageWriter::QImageWriter(QImageWriter *this)

{
  void *pvVar1;

  pvVar1 = operator_new(0x30);
  FUN_41af9ce4(pvVar1,this);
  *(void **)this = pvVar1;
  return this;
}
