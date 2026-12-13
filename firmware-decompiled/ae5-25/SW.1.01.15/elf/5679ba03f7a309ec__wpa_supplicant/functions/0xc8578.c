// 功能：功能未能确认；可见对 free 的调用。
// 名称：FUN_000c8578
// 地址：0xc8578
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000c8578(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  void *__ptr;
  undefined4 uVar1;

  __ptr = (void *)FUN_000c0754(param_3,param_4,0);
  if (__ptr == (void *)0x0) {
    uVar1 = 0xffffffff;
  }
  else {
    FUN_000c8524(param_1,param_2,__ptr);
    free(__ptr);
    uVar1 = 0;
  }
  return uVar1;
}
