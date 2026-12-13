// 功能：功能未能确认；可见对 free 的调用。
// 名称：FUN_0007f2f2
// 地址：0x7f2f2
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0007f2f2(undefined4 param_1,void *param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_00082534();
  FUN_000824b4(param_1,param_2);
  FUN_0007f2d0(*(undefined4 *)((int)param_2 + 0x18));
  *(undefined4 *)((int)param_2 + 0x18) = 0;
  FUN_000204c8(2,"KaY: Delete receive SA(an: %hhu) of SC",*(undefined1 *)((int)param_2 + 0xc),0,
               param_4);
  FUN_0007ec34((int)param_2 + 0x20);
  free(param_2);
  return;
}
