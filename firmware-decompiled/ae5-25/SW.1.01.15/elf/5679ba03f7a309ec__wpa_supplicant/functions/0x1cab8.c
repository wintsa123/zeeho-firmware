// 功能：功能未能确认；可见计算字符串长度、复制指定字节数的内存的操作。
// 名称：FUN_0001cab8
// 地址：0x1cab8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0001cab8(undefined4 param_1,undefined4 param_2,char *param_3,undefined4 param_4)

{
  size_t __n;
  undefined1 *__ptr;
  undefined4 uVar1;

  __n = strlen(param_3);
  __ptr = malloc(__n + 3);
  if (__ptr == (undefined1 *)0x0) {
    uVar1 = 0xffffffff;
  }
  else {
    *__ptr = 0x22;
    memcpy(__ptr + 1,param_3,__n);
    __ptr[__n + 1] = 0x22;
    __ptr[__n + 2] = 0;
    uVar1 = FUN_0001c9da(param_1,param_2,__ptr,0,param_4);
    free(__ptr);
  }
  return uVar1;
}
