// 功能：功能未能确认；可见对 lib_gap_inquiry_name_stop 的调用。
// 名称：lib_gap_inquiry_control
// 地址：0x59420
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void lib_gap_inquiry_control(uint param_1)

{
  int iVar1;

  iVar1 = DAT_00159b68;
  if (*(byte *)(DAT_00159b68 + 0x359) == param_1) {
    return;
  }
  *(char *)(DAT_00159b68 + 0x359) = (char)param_1;
  *(undefined1 *)(iVar1 + 0x358) = 0;
  *(undefined1 *)(iVar1 + 0x35b) = 0;
  lib_gap_inquiry_name_stop();
  iVar1 = DAT_00159b68;
  *(uint *)(DAT_00159b68 + 0x34c) = *(uint *)(DAT_00159b68 + 0x34c) | 0x40;
  if (param_1 == 0) {
    FUN_00058010();
    return;
  }
  memset((void *)(iVar1 + 0x3a0),0,0x300);
  FUN_00058010();
  return;
}
