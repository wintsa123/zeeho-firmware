// 功能：功能未能确认；可见对 gckVIDMEM_HANDLE_Lookup、gckVIDMEM_Unlock 的调用。
// 名称：gckKERNEL_UnlockVideoMemory
// 地址：0xc0570cd4
// 组件：Linux
// 反编译器：Ghidra 12.2

uint gckKERNEL_UnlockVideoMemory(undefined4 param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  undefined4 auStack_14 [2];

  uVar1 = gckVIDMEM_HANDLE_Lookup(param_1,param_2,*(undefined4 *)(param_3 + 0x20),auStack_14);
  if (-1 < (int)uVar1) {
    uVar1 = gckVIDMEM_Unlock(param_1,auStack_14[0],*(undefined4 *)(param_3 + 0x28),param_3 + 0x2c);
    uVar1 = uVar1 & (int)uVar1 >> 0x1f;
  }
  return uVar1;
}
