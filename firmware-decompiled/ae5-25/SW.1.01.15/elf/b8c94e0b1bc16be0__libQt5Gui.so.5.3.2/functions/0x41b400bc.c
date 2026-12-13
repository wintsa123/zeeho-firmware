// 功能：析构 QTextDocumentFragment 对象。
// 名称：~QTextDocumentFragment
// 地址：0x41b400bc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextDocumentFragment::~QTextDocumentFragment() */

QTextDocumentFragment * __thiscall
QTextDocumentFragment::~QTextDocumentFragment(QTextDocumentFragment *this)

{
  int iVar1;
  void *pvVar2;

  if (((*(int *)this != 0) && (iVar1 = FUN_41ad7834(), iVar1 == 0)) &&
     (pvVar2 = *(void **)this, pvVar2 != (void *)0x0)) {
    FUN_41b41ffa(pvVar2);
    operator_delete(pvVar2);
  }
  return this;
}
