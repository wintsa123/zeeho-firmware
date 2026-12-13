// 功能：析构 QTextDocumentWriter 对象。
// 名称：~QTextDocumentWriter
// 地址：0x41b4571e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextDocumentWriter::~QTextDocumentWriter() */

QTextDocumentWriter * __thiscall
QTextDocumentWriter::~QTextDocumentWriter(QTextDocumentWriter *this)

{
  int *piVar1;
  void *pvVar2;

  if ((*(char *)(*(int *)this + 8) != '\0') &&
     (piVar1 = *(int **)(*(int *)this + 4), piVar1 != (int *)0x0)) {
    (**(code **)(*piVar1 + 0x10))();
  }
  pvVar2 = *(void **)this;
  if (pvVar2 != (void *)0x0) {
    FUN_41adc2cc(pvVar2);
    operator_delete(pvVar2);
  }
  return this;
}
