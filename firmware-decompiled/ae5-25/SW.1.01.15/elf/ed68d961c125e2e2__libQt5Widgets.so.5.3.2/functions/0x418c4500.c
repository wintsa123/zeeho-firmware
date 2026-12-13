// 功能：功能未能确认；可见对 QDate::dayOfWeek、QDate::day 的调用。
// 名称：FUN_418c4500
// 地址：0x418c4500
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_418c4500(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  int extraout_r1;
  undefined4 extraout_r1_00;

  uVar1 = QDate::dayOfWeek();
  iVar2 = FUN_418c44ac(param_1,uVar1);
  uVar1 = QDate::day();
  __aeabi_idivmod(uVar1,7);
  __aeabi_idivmod((iVar2 - extraout_r1) + 8,7);
  return extraout_r1_00;
}
