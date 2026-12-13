// 功能：功能未能确认；可见对 malloc、free 的调用。
// 名称：FUN_0001626c
// 地址：0x1626c
// 组件：unzip
// 反编译器：Ghidra 12.2

undefined4 FUN_0001626c(int param_1,uint param_2,int param_3)

{
  size_t __size;
  void *__ptr;
  undefined4 uVar1;

  if ((param_2 < 4) ||
     ((__size = FUN_0001a2fc(param_1 + 4), __size != 0 && (param_2 <= param_3 + 6U)))) {
    return 0x4f;
  }
  __ptr = malloc(__size);
  if (__ptr == (void *)0x0) {
    uVar1 = 7;
  }
  else {
    uVar1 = FUN_00016098(__ptr,__size,param_3 + 4 + param_1,param_2 - param_3);
    free(__ptr);
  }
  return uVar1;
}
