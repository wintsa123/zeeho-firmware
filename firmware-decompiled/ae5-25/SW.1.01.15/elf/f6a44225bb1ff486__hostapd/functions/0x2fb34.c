// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// 名称：FUN_0002fb34
// 地址：0x2fb34
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_0002fb34(int param_1,void *param_2,size_t param_3)

{
  undefined1 *puVar1;

  if (param_2 != (void *)0x0) {
    free(*(void **)(param_1 + 0x138));
    puVar1 = malloc(param_3 + 1);
    *(undefined1 **)(param_1 + 0x138) = puVar1;
    if (puVar1 != (undefined1 *)0x0) {
      *puVar1 = (char)param_3;
      memcpy(puVar1 + 1,param_2,param_3);
      return;
    }
  }
  return;
}
