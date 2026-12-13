// 功能：功能未能确认；函数体调用了 FUN_414f5570、FUN_414f128c。
// 名称：month
// 地址：0x414f1582
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDate::month() const */

undefined4 QDate::month(void)

{
  undefined4 *in_r0;
  int iVar1;
  undefined4 in_r3;
  undefined4 local_c;

  local_c = in_r3;
  iVar1 = FUN_414f5570();
  if (iVar1 == 0) {
    FUN_414f128c(*in_r0,in_r0[1],0,&local_c,0);
  }
  else {
    local_c = 0;
  }
  return local_c;
}
