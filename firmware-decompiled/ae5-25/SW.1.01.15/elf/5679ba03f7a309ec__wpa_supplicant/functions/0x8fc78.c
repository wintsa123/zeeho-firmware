// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// 名称：FUN_0008fc78
// 地址：0x8fc78
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined1 * FUN_0008fc78(int param_1,undefined1 *param_2)

{
  byte bVar1;
  void *pvVar2;
  uint __n;

  bVar1 = *(byte *)(*(int *)(param_1 + 8) + 0x4bc);
  __n = (uint)bVar1;
  if (__n != 0) {
    *param_2 = 0x6e;
    param_2[1] = bVar1;
    pvVar2 = memcpy(param_2 + 2,(void *)(*(int *)(param_1 + 8) + 0x480),__n);
    param_2 = (undefined1 *)((int)pvVar2 + __n);
  }
  return param_2;
}
