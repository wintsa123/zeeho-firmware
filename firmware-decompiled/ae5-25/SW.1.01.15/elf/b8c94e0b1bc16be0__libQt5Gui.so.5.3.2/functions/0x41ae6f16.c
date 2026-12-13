// 功能：QCursor：执行赋值操作。
// 名称：operator=
// 地址：0x41ae6f16
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCursor::TEMPNAMEPLACEHOLDERVALUE(QCursor const&) */

QCursor * __thiscall QCursor::operator=(QCursor *this,QCursor *param_1)

{
  int iVar1;
  void *pvVar2;

  if (DAT_41bfa920 == '\0') {
    FUN_41ae6cea();
  }
  if (*(int *)param_1 != 0) {
    FUN_41ade9bc();
  }
  if (((*(int *)this != 0) && (iVar1 = FUN_41ad7834(), iVar1 == 0)) &&
     (pvVar2 = *(void **)this, pvVar2 != (void *)0x0)) {
    FUN_41ad8012(pvVar2);
    operator_delete(pvVar2);
  }
  *(undefined4 *)this = *(undefined4 *)param_1;
  return this;
}
