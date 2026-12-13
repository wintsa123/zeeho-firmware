// 功能：析构 QImageWriter 对象。
// 名称：~QImageWriter
// 地址：0x41af9dba
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QImageWriter::~QImageWriter() */

QImageWriter * __thiscall QImageWriter::~QImageWriter(QImageWriter *this)

{
  int *piVar1;
  void *pvVar2;

  if ((*(char *)(*(int *)this + 8) != '\0') &&
     (piVar1 = *(int **)(*(int *)this + 4), piVar1 != (int *)0x0)) {
    (**(code **)(*piVar1 + 0x10))();
  }
  if (*(int **)(*(int *)this + 0xc) != (int *)0x0) {
    (**(code **)(**(int **)(*(int *)this + 0xc) + 4))();
  }
  pvVar2 = *(void **)this;
  if (pvVar2 != (void *)0x0) {
    FUN_41ad6ade((int)pvVar2 + 0x28);
    FUN_41ad6ade((int)pvVar2 + 0x20);
    FUN_41ad6ade((int)pvVar2 + 0x1c);
    FUN_41adc2cc(pvVar2);
    operator_delete(pvVar2);
  }
  return this;
}
