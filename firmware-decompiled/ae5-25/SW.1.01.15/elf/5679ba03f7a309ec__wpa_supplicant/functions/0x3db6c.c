// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// 名称：FUN_0003db6c
// 地址：0x3db6c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0003db6c(int param_1,int param_2)

{
  int iVar1;
  void *__src;
  size_t __n;

  if (*(int *)(param_1 + 0xb4) == 0) {
    FUN_000204c8(2,"TDLS: No supported channels received");
  }
  else {
    if ((*(void **)(param_2 + 0x1a0) == (void *)0x0) ||
       (*(uint *)(param_2 + 0x1a4) < *(uint *)(param_1 + 0xb8))) {
      free(*(void **)(param_2 + 0x1a0));
      iVar1 = FUN_000252ba(*(undefined4 *)(param_1 + 0xb8));
      *(int *)(param_2 + 0x1a0) = iVar1;
      if (iVar1 == 0) {
        return 0xffffffff;
      }
    }
    __n = *(size_t *)(param_1 + 0xb8);
    __src = *(void **)(param_1 + 0xb4);
    *(size_t *)(param_2 + 0x1a4) = __n;
    memcpy(*(void **)(param_2 + 0x1a0),__src,__n);
    FUN_00020888(2,"TDLS: Peer Supported Channels",*(undefined4 *)(param_2 + 0x1a0),
                 *(undefined4 *)(param_2 + 0x1a4));
  }
  return 0;
}
