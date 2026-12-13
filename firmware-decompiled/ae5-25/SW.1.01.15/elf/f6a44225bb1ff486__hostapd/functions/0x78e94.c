// 功能：功能未能确认；可见对 free 的调用。
// 名称：FUN_00078e94
// 地址：0x78e94
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_00078e94(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  void *__ptr;
  undefined4 uVar1;

  __ptr = (void *)FUN_0007860c(param_3,param_4,0);
  if (__ptr == (void *)0x0) {
    uVar1 = 0xffffffff;
  }
  else {
    FUN_00078e40(param_1,param_2,__ptr);
    free(__ptr);
    uVar1 = 0;
  }
  return uVar1;
}
