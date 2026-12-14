// 功能：实现 bitmap：处理相关业务逻辑；调用 QCursor::bitmap、FUN_41ae6cea，操作全局量 DAT_41bfa920，根据条件分支处理，返回处理结果。
// 名称：bitmap
// 地址：0x41ae6d3c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCursor::bitmap() const */

undefined4 __thiscall QCursor::bitmap(QCursor *this)

{
  if (DAT_41bfa920 == '\0') {
    FUN_41ae6cea();
  }
  return *(undefined4 *)(*(int *)this + 8);
}
