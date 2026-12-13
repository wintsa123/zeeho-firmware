// 功能：QColormap：执行赋值操作。
// 名称：operator=
// 地址：0x41988e14
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QColormap::TEMPNAMEPLACEHOLDERVALUE(QColormap const&) */

QColormap * __thiscall QColormap::operator=(QColormap *this,QColormap *param_1)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)param_1;
  if (iVar2 != *(int *)this) {
    FUN_4186dfd8(iVar2);
    iVar1 = FUN_4186e09c(*(undefined4 *)this);
    if ((iVar1 == 0) && (*(void **)this != (void *)0x0)) {
      operator_delete(*(void **)this);
    }
    *(int *)this = iVar2;
  }
  return this;
}
