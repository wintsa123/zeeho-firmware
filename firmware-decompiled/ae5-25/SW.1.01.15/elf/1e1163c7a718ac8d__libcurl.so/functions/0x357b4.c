// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// 名称：FUN_000357b4
// 地址：0x357b4
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

size_t FUN_000357b4(void *param_1,uint param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  uint __n;

  iVar1 = *(int *)(param_4 + 0x60);
  __n = *(int *)(param_4 + 100) - iVar1;
  if (param_2 == 0) {
    return 0xfffffffe;
  }
  if (param_2 <= __n) {
    __n = param_2;
  }
  if (__n != 0) {
    memcpy(param_1,(void *)(param_4 + 0x68 + iVar1),__n);
    iVar1 = *(int *)(param_4 + 0x60);
  }
  *(uint *)(param_4 + 0x60) = iVar1 + __n;
  return __n;
}
