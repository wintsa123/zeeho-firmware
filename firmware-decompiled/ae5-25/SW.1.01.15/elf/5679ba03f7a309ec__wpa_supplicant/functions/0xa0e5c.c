// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// 名称：FUN_000a0e5c
// 地址：0xa0e5c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000a0e5c(undefined4 param_1,undefined1 *param_2,undefined4 param_3,void *param_4,
                 size_t param_5)

{
  undefined2 *__ptr;

  FUN_000204c8(2,"DPP: Send action frame dst=%02x:%02x:%02x:%02x:%02x:%02x freq=%u",*param_2,
               param_2[1],param_2[2],param_2[3],param_2[4],param_2[5],param_3);
  __ptr = malloc(param_5 + 2);
  if (__ptr == (undefined2 *)0x0) {
    return;
  }
  *__ptr = 0x904;
  memcpy(__ptr + 1,param_4,param_5);
  FUN_0009179c(param_1,param_3,0,param_2,__ptr,param_5 + 2);
  free(__ptr);
  return;
}
