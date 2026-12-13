// 功能：构造 QSurfaceFormat 对象。
// 名称：QSurfaceFormat
// 地址：0x41ade480
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSurfaceFormat::QSurfaceFormat(QFlags<QSurfaceFormat::FormatOption>) */

QSurfaceFormat * __thiscall QSurfaceFormat::QSurfaceFormat(QSurfaceFormat *this,undefined4 param_2)

{
  undefined4 *puVar1;

  puVar1 = operator_new(0x3c);
  puVar1[2] = 0xffffffff;
  puVar1[3] = 0xffffffff;
  puVar1[4] = 0xffffffff;
  puVar1[5] = 0xffffffff;
  puVar1[6] = 0xffffffff;
  puVar1[7] = 0xffffffff;
  puVar1[8] = 0;
  puVar1[9] = 0xffffffff;
  *puVar1 = 1;
  puVar1[1] = param_2;
  puVar1[10] = 0;
  puVar1[0xb] = 0;
  puVar1[0xc] = 2;
  puVar1[0xd] = 0;
  puVar1[0xe] = 1;
  *(undefined4 **)this = puVar1;
  return this;
}
