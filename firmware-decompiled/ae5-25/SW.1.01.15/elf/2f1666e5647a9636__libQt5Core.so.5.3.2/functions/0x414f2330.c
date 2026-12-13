// 功能：功能未能确认；函数体调用了 FUN_414f13f8。
// 名称：date
// 地址：0x414f2330
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDateTime::date() const */

void QDateTime::date(void)

{
  undefined4 *in_r0;
  int *in_r1;
  int iVar1;
  undefined4 local_18;
  undefined4 uStack_14;

  iVar1 = *in_r1;
  if ((*(uint *)(iVar1 + 0x1c) & 1) == 0) {
    local_18 = 0;
    uStack_14 = 0x80000000;
    FUN_414f13f8(*(undefined4 *)(iVar1 + 8),*(undefined4 *)(iVar1 + 0xc),&local_18);
    *in_r0 = local_18;
    in_r0[1] = uStack_14;
  }
  else {
    *in_r0 = 0;
    in_r0[1] = 0x80000000;
  }
  return;
}
