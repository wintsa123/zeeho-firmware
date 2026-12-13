// 功能：功能未能确认；可见对 malloc、free 的调用。
// 名称：FUN_0009f0ec
// 地址：0x9f0ec
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0009f0ec(undefined4 *param_1,undefined4 param_2,int param_3)

{
  void *__ptr;
  size_t __size;

  __size = param_3 * 2 + 1;
  __ptr = malloc(__size);
  if (__ptr == (void *)0x0) {
    return;
  }
  FUN_0001faa0(__ptr,__size,param_2,param_3);
  FUN_00020a34(*param_1,3,"WPS-NEW-AP-SETTINGS %s",__ptr);
  free(__ptr);
  return;
}
