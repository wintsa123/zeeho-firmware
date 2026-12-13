// 功能：调用 free 释放堆内存。
// 名称：FUN_000b4544
// 地址：0xb4544
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000b4544(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *__ptr;

  __ptr = *(undefined4 **)(param_1 + 0x18);
  FUN_00020a34(*(undefined4 *)(param_1 + 0x10),2,"Timing out external radio work %u (%s)",*__ptr,
               *(undefined4 *)(param_1 + 0xc),param_2,param_3);
  FUN_00020a34(*(undefined4 *)(param_1 + 0x10),3,"EXT-RADIO-WORK-TIMEOUT %u",*__ptr);
  *(byte *)(*(int *)(param_1 + 0x10) + 0xd82) = *(byte *)(*(int *)(param_1 + 0x10) + 0xd82) & 0xef;
  FUN_000cac20(param_1);
  free(__ptr);
  return;
}
