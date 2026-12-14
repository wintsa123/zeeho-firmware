// 功能：实现 nativeWindowDeco：处理相关业务逻辑；调用 QDockWidgetLayout::nativeWindowDeco、QLayout::parentWidget，返回处理结果。
// 名称：nativeWindowDeco
// 地址：0x418d4e4e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDockWidgetLayout::nativeWindowDeco() const */

void __thiscall QDockWidgetLayout::nativeWindowDeco(QDockWidgetLayout *this)

{
  int iVar1;

  iVar1 = QLayout::parentWidget((QLayout *)this);
  nativeWindowDeco(this,(bool)((byte)*(undefined4 *)(*(int *)(iVar1 + 0x14) + 8) & 1));
  return;
}
