// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// 名称：FUN_0004ae80
// 地址：0x4ae80
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0004ae80(int *param_1,void *param_2)

{
  void *pvVar1;

  if (*param_1 == 0) {
    pvVar1 = malloc(0x18c);
    *param_1 = (int)pvVar1;
    if (pvVar1 == (void *)0x0) {
      return 0xffffffff;
    }
  }
  memcpy((void *)*param_1,param_2,0x18c);
  return 0;
}
