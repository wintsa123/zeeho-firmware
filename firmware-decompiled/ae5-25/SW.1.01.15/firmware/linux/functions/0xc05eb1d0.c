// 功能：功能未能确认；可见对 _kstrtol、rtc_set_offset 的调用。
// 名称：offset_store
// 地址：0xc05eb1d0
// 组件：Linux
// 反编译器：Ghidra 12.2

uint offset_store(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  uint uVar1;
  char in_CY;
  undefined4 auStack_14 [2];

  uVar1 = _kstrtol(param_3,10,auStack_14);
  if (uVar1 == 0) {
    uVar1 = rtc_set_offset(param_1,auStack_14[0]);
    uVar1 = uVar1 & (int)uVar1 >> 0x20;
    if (in_CY == '\0') {
      uVar1 = param_4;
    }
    return uVar1;
  }
  uVar1 = uVar1 & (int)uVar1 >> 0x20;
  if (in_CY == '\0') {
    uVar1 = param_4;
  }
  return uVar1;
}
