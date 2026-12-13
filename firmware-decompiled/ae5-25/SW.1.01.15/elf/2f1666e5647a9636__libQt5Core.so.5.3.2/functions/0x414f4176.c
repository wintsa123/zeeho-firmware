// 功能：QDateTime：执行赋值操作。
// 名称：operator=
// 地址：0x414f4176
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDateTime::TEMPNAMEPLACEHOLDERVALUE(QDateTime const&) */

QDateTime * __thiscall QDateTime::operator=(QDateTime *this,QDateTime *param_1)

{
  int iVar1;
  void *pvVar2;

  if (*(int *)param_1 != *(int *)this) {
    if (*(int *)param_1 != 0) {
      FUN_414f55b6();
    }
    pvVar2 = *(void **)this;
    *(undefined4 *)this = *(undefined4 *)param_1;
    if ((pvVar2 != (void *)0x0) && (iVar1 = FUN_414d552c(pvVar2), iVar1 == 0)) {
      QTimeZone::~QTimeZone((QTimeZone *)((int)pvVar2 + 0x18));
      operator_delete(pvVar2);
    }
  }
  return this;
}
