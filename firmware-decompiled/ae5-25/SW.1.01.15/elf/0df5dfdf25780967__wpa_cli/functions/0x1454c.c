// 功能：功能未能确认；可见对 puts 的调用。
// 名称：FUN_0001454c
// 地址：0x1454c
// 组件：wpa_cli
// 反编译器：Ghidra 12.2

void FUN_0001454c(void)

{
  int iVar1;

  FUN_00013114();
  if (DAT_00032208 != 0) {
    iVar1 = FUN_000144c0();
    if (iVar1 < 0) {
      return;
    }
    if (DAT_00032208 != 0) goto LAB_00014574;
  }
  iVar1 = FUN_000132b0(DAT_000321f0,1);
  if (iVar1 < 0) {
    return;
  }
LAB_00014574:
  if (DAT_000321e4 == 0) {
    return;
  }
  FUN_00017bd0();
  puts("\rConnection to wpa_supplicant re-established");
  FUN_00017d4c();
  FUN_0001445c(DAT_000321e8);
  return;
}
