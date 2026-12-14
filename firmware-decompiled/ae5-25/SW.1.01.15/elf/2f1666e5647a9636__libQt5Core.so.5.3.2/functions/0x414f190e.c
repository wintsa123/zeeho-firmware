// 功能：实现 daysInMonth：处理相关业务逻辑；调用 QDate::daysInMonth、FUN_414f5570、FUN_414f128c、isLeapYear，操作全局量 DAT_415e15d8，根据条件分支处理，返回处理结果。
// 名称：daysInMonth
// 地址：0x414f190e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDate::daysInMonth() const */

undefined1 QDate::daysInMonth(void)

{
  undefined1 uVar1;
  undefined4 *in_r0;
  int iVar2;
  int in_r2;
  int in_r3;
  int local_10;
  int local_c;

  local_10 = in_r2;
  local_c = in_r3;
  iVar2 = FUN_414f5570();
  if (iVar2 == 0) {
    FUN_414f128c(*in_r0,in_r0[1],&local_10,&local_c,0);
    if ((local_c == 2) && (iVar2 = isLeapYear(local_10), iVar2 != 0)) {
      uVar1 = 0x1d;
    }
    else {
      uVar1 = (&DAT_415e15d8)[local_c];
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
