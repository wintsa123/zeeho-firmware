// 功能：QTextDocumentFragment：执行赋值操作。
// 名称：operator=
// 地址：0x41b4008c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextDocumentFragment::TEMPNAMEPLACEHOLDERVALUE(QTextDocumentFragment const&) */

QTextDocumentFragment * __thiscall
QTextDocumentFragment::operator=(QTextDocumentFragment *this,QTextDocumentFragment *param_1)

{
  int iVar1;
  void *pvVar2;

  if (*(int *)param_1 != 0) {
    FUN_41aefe48();
  }
  if (((*(int *)this != 0) && (iVar1 = FUN_41ad7834(), iVar1 == 0)) &&
     (pvVar2 = *(void **)this, pvVar2 != (void *)0x0)) {
    FUN_41b41ffa(pvVar2);
    operator_delete(pvVar2);
  }
  *(undefined4 *)this = *(undefined4 *)param_1;
  return this;
}
