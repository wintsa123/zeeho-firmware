// 功能：功能未能确认；可见对 free 的调用。
// 名称：FUN_0007f330
// 地址：0x7f330
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0007f330(undefined4 param_1,void *param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_000826b4();
  FUN_00082634(param_1,param_2);
  FUN_0007f2d0(*(undefined4 *)((int)param_2 + 0x14));
  *(undefined4 *)((int)param_2 + 0x14) = 0;
  FUN_000204c8(2,"KaY: Delete transmit SA(an: %hhu) of SC",*(undefined1 *)((int)param_2 + 0x11),0,
               param_4);
  FUN_0007ec34((int)param_2 + 0x1c);
  free(param_2);
  return;
}
