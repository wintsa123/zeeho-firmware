// 功能：QUrlQuery：执行赋值操作。
// 名称：operator=
// 地址：0x41569898
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QUrlQuery::TEMPNAMEPLACEHOLDERVALUE(QUrlQuery const&) */

QUrlQuery * __thiscall QUrlQuery::operator=(QUrlQuery *this,QUrlQuery *param_1)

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
      FUN_4156a112((int)pvVar2 + 4);
      operator_delete(pvVar2);
    }
  }
  return this;
}
