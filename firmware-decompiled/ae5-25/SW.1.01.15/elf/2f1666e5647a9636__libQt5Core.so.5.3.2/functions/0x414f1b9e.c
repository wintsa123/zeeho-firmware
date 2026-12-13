// 功能：QDate：添加 Years。
// 名称：addYears
// 地址：0x414f1b9e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDate::addYears(int) const */

int QDate::addYears(int param_1)

{
  int iVar1;
  undefined4 *in_r1;
  int in_r2;
  int iVar2;
  int local_1c;
  undefined4 local_18;
  undefined4 uStack_14;

  iVar1 = FUN_414f5538();
  if (iVar1 == 0) {
    *(undefined4 *)param_1 = 0;
    *(undefined4 *)(param_1 + 4) = 0x80000000;
    return param_1;
  }
  FUN_414f128c(*in_r1,in_r1[1],&local_1c,&local_18,&uStack_14);
  iVar1 = in_r2 + local_1c;
  if (local_1c < 1) {
    if ((local_1c == 0) || (iVar1 < 0)) goto LAB_414f1bde;
  }
  else if (0 < iVar1) goto LAB_414f1bde;
  if (in_r2 < 1) {
    iVar2 = -1;
  }
  else {
    iVar2 = 1;
  }
  iVar1 = iVar1 + iVar2;
LAB_414f1bde:
  local_1c = iVar1;
  FUN_414f1a92(param_1,iVar1,local_18,uStack_14);
  return param_1;
}
