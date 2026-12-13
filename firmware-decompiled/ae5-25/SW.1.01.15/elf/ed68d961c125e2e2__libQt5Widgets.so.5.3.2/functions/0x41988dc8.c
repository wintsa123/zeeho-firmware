// 功能：构造 QColormap 对象。
// 名称：QColormap
// 地址：0x41988dc8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QColormap::QColormap(QColormap const&) */

QColormap * __thiscall QColormap::QColormap(QColormap *this,QColormap *param_1)

{
  *(undefined4 *)this = *(undefined4 *)param_1;
  FUN_4186dfd8();
  return this;
}
