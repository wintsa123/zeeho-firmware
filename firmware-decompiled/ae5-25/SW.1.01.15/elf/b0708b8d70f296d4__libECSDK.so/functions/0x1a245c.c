// 功能：功能未能确认；可见对 time 的调用。
// 名称：FUN_001a245c
// 地址：0x1a245c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FUN_001a245c(int param_1)

{
  time_t local_1c;
  undefined4 local_18;
  time_t tStack_14;

  if (*(int *)(param_1 + 0x8bc) == -1) {
    return;
  }
  if (*(int *)(param_1 + 0x70) != 0) {
    if (*(int *)(param_1 + 0x80) != 0) {
      FUN_001afde8(param_1,3,2);
    }
    time(&local_1c);
    local_18 = *(undefined4 *)(param_1 + 0x8bc);
    tStack_14 = local_1c;
    FUN_001af8a0(*(undefined4 *)(param_1 + 0x70),&local_18,&LAB_001a22e8_1);
    if (*(int *)(param_1 + 0x80) != 0) {
      FUN_001afe10(param_1,3);
    }
  }
  return;
}
