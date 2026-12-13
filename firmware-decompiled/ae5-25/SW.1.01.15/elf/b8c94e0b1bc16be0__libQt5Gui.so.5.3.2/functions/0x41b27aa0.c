// 功能：析构 QTextOption 对象。
// 名称：~QTextOption
// 地址：0x41b27aa0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextOption::~QTextOption() */

QTextOption * __thiscall QTextOption::~QTextOption(QTextOption *this)

{
  void *pvVar1;

  pvVar1 = *(void **)(this + 0x10);
  if (pvVar1 != (void *)0x0) {
    FUN_41b1da44(pvVar1);
    operator_delete(pvVar1);
  }
  return this;
}
