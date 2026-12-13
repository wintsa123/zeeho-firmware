// 功能：功能未能确认；可见对 mtdev_new、mtdev_open 的调用。
// 名称：mtdev_new_open
// 地址：0x11b44
// 组件：libmtdev.so
// 反编译器：Ghidra 12.2

void * mtdev_new_open(undefined4 param_1)

{
  void *__ptr;
  int iVar1;

  __ptr = (void *)mtdev_new();
  if ((__ptr == (void *)0x0) || (iVar1 = mtdev_open(__ptr,param_1), iVar1 == 0)) {
    return __ptr;
  }
  mtdev_delete(__ptr);
  return (void *)0x0;
}
