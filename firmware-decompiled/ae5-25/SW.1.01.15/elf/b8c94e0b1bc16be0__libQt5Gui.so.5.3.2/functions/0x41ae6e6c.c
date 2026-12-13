// 功能：QCursor：设置 Shape。
// 名称：setShape
// 地址：0x41ae6e6c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCursor::setShape(Qt::CursorShape) */

void __thiscall QCursor::setShape(QCursor *this,uint param_2)

{
  int iVar1;
  int iVar2;
  void *pvVar3;

  if (DAT_41bfa920 == '\0') {
    FUN_41ae6cea();
  }
  if (param_2 < 0x16) {
    iVar2 = (&DAT_41bfa924)[param_2];
    if ((&DAT_41bfa924)[param_2] != 0) goto LAB_41ae6e94;
  }
  iVar2 = DAT_41bfa924;
LAB_41ae6e94:
  FUN_41ade9bc(iVar2);
  if (((*(int *)this != 0) && (iVar1 = FUN_41ad7834(), iVar1 == 0)) &&
     (pvVar3 = *(void **)this, pvVar3 != (void *)0x0)) {
    FUN_41ad8012(pvVar3);
    operator_delete(pvVar3);
  }
  *(int *)this = iVar2;
  return;
}
