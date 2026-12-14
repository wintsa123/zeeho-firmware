// 功能：实现 operator!=：处理相关业务逻辑；调用 TEMPNAMEPLACEHOLDERVALUE。
// 名称：operator!=
// 地址：0x41ade5c0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* TEMPNAMEPLACEHOLDERVALUE(QSurfaceFormat const&, QSurfaceFormat const&) */

byte operator!=(QSurfaceFormat *param_1,QSurfaceFormat *param_2)

{
  byte bVar1;

  bVar1 = operator==(param_1,param_2);
  return bVar1 ^ 1;
}
