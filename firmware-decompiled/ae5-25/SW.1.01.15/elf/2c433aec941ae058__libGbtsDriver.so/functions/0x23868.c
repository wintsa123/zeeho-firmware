// 功能：功能未能确认；可见对 load_file、init_module 的调用。
// 名称：FUN_00023868
// 地址：0x23868
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00023868(undefined4 param_1,undefined4 param_2)

{
  void *__ptr;
  undefined4 uVar1;
  undefined4 local_14 [2];

  __ptr = (void *)load_file(param_1,local_14);
  if (__ptr == (void *)0x0) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = init_module(__ptr,local_14[0],param_2);
    free(__ptr);
  }
  return uVar1;
}
