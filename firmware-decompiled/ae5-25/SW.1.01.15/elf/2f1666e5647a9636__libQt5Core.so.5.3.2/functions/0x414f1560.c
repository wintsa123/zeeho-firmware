// 功能：实现 year：处理相关业务逻辑；调用 QDate::year、FUN_414f5570、FUN_414f128c，根据条件分支处理，返回处理结果。
// 名称：year
// 地址：0x414f1560
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDate::year() const */

undefined4 QDate::year(void)

{
  undefined4 *in_r0;
  int iVar1;
  undefined4 in_r3;
  undefined4 local_c;

  local_c = in_r3;
  iVar1 = FUN_414f5570();
  if (iVar1 == 0) {
    FUN_414f128c(*in_r0,in_r0[1],&local_c,0,0);
  }
  else {
    local_c = 0;
  }
  return local_c;
}
