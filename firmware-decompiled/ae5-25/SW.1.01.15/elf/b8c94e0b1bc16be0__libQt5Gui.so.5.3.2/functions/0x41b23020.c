// 功能：功能未能确认；可见将 0x80000000 写入 this 偏移 8 处的操作。
// 名称：property
// 地址：0x41b23020
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextFormat::property(int) const */

QTextFormat * __thiscall QTextFormat::property(QTextFormat *this,int param_1)

{
  if (*(int *)param_1 == 0) {
    *(undefined4 *)this = 0;
    *(undefined4 *)(this + 8) = 0x80000000;
  }
  else {
    FUN_41b24c70();
  }
  return this;
}
