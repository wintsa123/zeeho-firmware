// 功能：实现 daysInYear：处理相关业务逻辑；调用 QDate::daysInYear、FUN_414f5570、FUN_414f128c、isLeapYear，根据条件分支处理，返回处理结果。
// 名称：daysInYear
// 地址：0x414f1950
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDate::daysInYear() const */

undefined4 QDate::daysInYear(void)

{
  undefined4 *in_r0;
  int iVar1;
  undefined4 uVar2;
  int in_r3;
  int local_c;

  local_c = in_r3;
  iVar1 = FUN_414f5570();
  if (iVar1 == 0) {
    FUN_414f128c(*in_r0,in_r0[1],&local_c,0,0);
    iVar1 = isLeapYear(local_c);
    uVar2 = 0x16d;
    if (iVar1 != 0) {
      uVar2 = 0x16e;
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
