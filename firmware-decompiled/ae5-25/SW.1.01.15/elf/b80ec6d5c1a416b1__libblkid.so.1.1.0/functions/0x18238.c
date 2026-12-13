// 功能：功能未能确认；可见调用方 blkid_devno_to_devname。
// 名称：FUN_00018238
// 地址：0x18238
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

void FUN_00018238(undefined4 *param_1)

{
  undefined4 *__ptr;
  undefined4 *puVar1;

  __ptr = (undefined4 *)*param_1;
  while (__ptr != (undefined4 *)0x0) {
    puVar1 = (undefined4 *)__ptr[1];
    free((void *)*__ptr);
    free(__ptr);
    __ptr = puVar1;
  }
  *param_1 = 0;
  return;
}
