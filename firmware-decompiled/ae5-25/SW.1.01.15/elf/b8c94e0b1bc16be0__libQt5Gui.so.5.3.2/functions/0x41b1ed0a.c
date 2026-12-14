// 功能：实现 rightCursorPosition：处理相关业务逻辑；调用 QTextLayout::rightCursorPosition，操作全局量 LAB_41ac9c78，返回处理结果。
// 名称：rightCursorPosition
// 地址：0x41b1ed0a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextLayout::rightCursorPosition(int) const */

void __thiscall QTextLayout::rightCursorPosition(QTextLayout *this,int param_1)

{
  (*(code *)&LAB_41ac9c78)(*(undefined4 *)this,param_1,0x13);
  return;
}
