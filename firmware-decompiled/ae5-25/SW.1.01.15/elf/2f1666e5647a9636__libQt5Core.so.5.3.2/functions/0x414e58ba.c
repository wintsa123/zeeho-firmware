// 功能：QCommandLineOption：执行赋值操作。
// 名称：operator=
// 地址：0x414e58ba
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCommandLineOption::TEMPNAMEPLACEHOLDERVALUE(QCommandLineOption const&) */

QCommandLineOption * __thiscall
QCommandLineOption::operator=(QCommandLineOption *this,QCommandLineOption *param_1)

{
  int iVar1;
  void *pvVar2;

  if (*(int *)param_1 != *(int *)this) {
    if (*(int *)param_1 != 0) {
      FUN_414d7b82();
    }
    pvVar2 = *(void **)this;
    *(undefined4 *)this = *(undefined4 *)param_1;
    if ((pvVar2 != (void *)0x0) && (iVar1 = FUN_414d552c(pvVar2), iVar1 == 0)) {
      FUN_414e5ce0(pvVar2);
      operator_delete(pvVar2);
    }
  }
  return this;
}
