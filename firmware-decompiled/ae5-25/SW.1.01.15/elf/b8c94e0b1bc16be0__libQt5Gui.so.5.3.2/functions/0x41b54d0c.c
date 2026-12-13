// 功能：功能未能确认。
// 名称：supported
// 地址：0x41b54d0c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSupportedWritingSystems::supported(QFontDatabase::WritingSystem) const */

undefined1 __thiscall
QSupportedWritingSystems::supported(QSupportedWritingSystems *this,int param_2)

{
  return *(undefined1 *)
          (*(int *)(*(int *)this + 4) + param_2 + *(int *)(*(int *)(*(int *)this + 4) + 0xc));
}
