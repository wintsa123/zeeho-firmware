// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// 名称：FUN_000aae00
// 地址：0xaae00
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000aae00(undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  void *__dest;
  undefined4 uVar1;
  void *__src;
  size_t __size;

  if ((param_2 != 0) && (param_3 != 0)) {
    if (*(int *)(param_2 + 0x6c) != 0) {
      free(*(void **)(param_3 + 0xf4));
      __size = *(size_t *)(param_2 + 0x70);
      __dest = malloc(__size);
      *(void **)(param_3 + 0xf4) = __dest;
      if (__dest != (void *)0x0) {
        __src = *(void **)(param_2 + 0x6c);
        *(size_t *)(param_3 + 0xf8) = __size;
        memcpy(__dest,__src,__size);
      }
      FUN_000208cc(2,"STA identity from PMKSA",__dest,*(undefined4 *)(param_3 + 0xf8));
    }
    if (*(int *)(param_2 + 0x74) != 0) {
      FUN_00020f40(*(undefined4 *)(param_3 + 0x108));
      uVar1 = FUN_00020fc0(*(undefined4 *)(param_2 + 0x74));
      *(undefined4 *)(param_3 + 0x108) = uVar1;
    }
    if (*(int *)(param_3 + 0x100) != 0) {
      FUN_000204c8(2,"Copied %lu Class attribute(s) from PMKSA",*(undefined4 *)(param_3 + 0x104),
                   *(int *)(param_3 + 0x100),param_4);
    }
    *(undefined1 *)(param_3 + 0xfc) = *(undefined1 *)(param_2 + 0x80);
    uVar1 = *(undefined4 *)(param_2 + 0x94);
    *(undefined4 *)(param_3 + 0x120) = *(undefined4 *)(param_2 + 0x90);
    *(undefined4 *)(param_3 + 0x124) = uVar1;
  }
  return;
}
