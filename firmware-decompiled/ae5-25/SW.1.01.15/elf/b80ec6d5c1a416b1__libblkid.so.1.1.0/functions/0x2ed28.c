// 功能：功能未能确认；可见调整已分配内存的大小的操作。
// 名称：FUN_0002ed28
// 地址：0x2ed28
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0002ed28(undefined4 *param_1,int param_2)

{
  uint uVar1;
  void *pvVar2;
  size_t __size;

  if (param_2 == 0) {
    return 0;
  }
  uVar1 = FUN_0002eacc(*param_1);
  if (uVar1 < 0xfffffffe) {
    __size = (uVar1 + 2) * 4;
    pvVar2 = realloc((void *)*param_1,__size);
    if (pvVar2 != (void *)0x0) {
      *(int *)((int)pvVar2 + (__size - 8)) = param_2;
      *(undefined4 *)((int)pvVar2 + (__size - 4)) = 0;
      *param_1 = pvVar2;
      return 0;
    }
  }
  return 0xfffffff4;
}
