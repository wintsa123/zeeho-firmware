// 功能：功能未能确认；函数体调用了 FUN_418d04b4、FUN_418d0370。
// 名称：calendarWidget
// 地址：0x418d05c4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDateTimeEdit::calendarWidget() const */

undefined4 __thiscall QDateTimeEdit::calendarWidget(QDateTimeEdit *this)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = *(int *)(this + 4);
  if (*(char *)(iVar2 + 0x262) != '\0') {
    if ((*(uint *)(iVar2 + 0x234) & 0x21f00) != 0) {
      if (*(int *)(iVar2 + 0x268) == 0) {
        FUN_418d04b4(iVar2);
      }
      uVar1 = FUN_418d0370(*(undefined4 *)(iVar2 + 0x268));
      return uVar1;
    }
  }
  return 0;
}
