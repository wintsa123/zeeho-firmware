// 功能：功能未能确认；可见将 0 写入 iVar1 偏移 0x11c 处的操作。
// 名称：FUN_00085580
// 地址：0x85580
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00085580(void)

{
  int iVar1;

  iVar1 = FUN_0008451a();
  if (iVar1 != 0) {
    memset(*(void **)(iVar1 + 0x11c),0,*(size_t *)(iVar1 + 0x120));
    free(*(void **)(iVar1 + 0x11c));
    *(undefined4 *)(iVar1 + 0x11c) = 0;
    *(undefined4 *)(iVar1 + 0x120) = 0;
  }
  return;
}
