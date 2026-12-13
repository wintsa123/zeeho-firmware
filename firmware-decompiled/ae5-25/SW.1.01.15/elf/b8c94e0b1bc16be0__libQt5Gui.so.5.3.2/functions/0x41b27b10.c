// 功能：QTextOption：执行赋值操作。
// 名称：operator=
// 地址：0x41b27b10
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextOption::TEMPNAMEPLACEHOLDERVALUE(QTextOption const&) */

QTextOption * __thiscall QTextOption::operator=(QTextOption *this,QTextOption *param_1)

{
  QTextOption QVar1;
  QTextOption QVar2;
  void *pvVar3;
  void *pvVar4;

  if (this != param_1) {
    pvVar3 = (void *)0x0;
    if (*(int *)(param_1 + 0x10) != 0) {
      pvVar3 = operator_new(4);
      FUN_41b1daf2(pvVar3,*(undefined4 *)(param_1 + 0x10));
    }
    pvVar4 = *(void **)(this + 0x10);
    if (pvVar4 != (void *)0x0) {
      FUN_41b1da44(pvVar4);
      operator_delete(pvVar4);
    }
    QVar1 = *param_1;
    *(void **)(this + 0x10) = pvVar3;
    QVar2 = param_1[1];
    *this = QVar1;
    this[1] = (QTextOption)((byte)this[1] & 0xf0 | (byte)QVar2 & 0xf);
    QVar1 = param_1[1];
    QVar2 = this[1];
    this[1] = (QTextOption)((byte)QVar2 & 0xef | (byte)QVar1 & 0x10);
    this[1] = (QTextOption)((byte)QVar2 & 0x8f | (byte)QVar1 & 0x10 | (byte)param_1[1] & 0x60);
    *(uint *)this = *(uint *)this & 0x7fff | *(uint *)param_1 & 0xffff8000;
    *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(this + 0xc) = *(undefined4 *)(param_1 + 0xc);
  }
  return this;
}
