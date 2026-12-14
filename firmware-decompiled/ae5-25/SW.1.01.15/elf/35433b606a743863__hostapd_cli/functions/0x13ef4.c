// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memmove，操作全局量 DAT_0002a1c8、DAT_0002a1c4，根据条件分支处理，包含循环遍历。
// 名称：FUN_00013ef4
// 地址：0x13ef4
// 组件：hostapd_cli
// 反编译器：Ghidra 12.2

void FUN_00013ef4(int param_1)

{
  int iVar1;
  int iVar2;

  if ((DAT_0002a1c8 != 0) && (DAT_0002a1c4 != 0)) {
    iVar1 = 0;
    do {
      iVar2 = iVar1 * 0x10;
      if (param_1 == *(int *)(DAT_0002a1c8 + iVar2)) {
        if (DAT_0002a1c4 + -1 != iVar1) {
          memmove((void *)(DAT_0002a1c8 + iVar2),(void *)(iVar2 + 0x10 + DAT_0002a1c8),
                  ((DAT_0002a1c4 + -1) - iVar1) * 0x10);
        }
        DAT_0002a1c0 = DAT_0002a1c0 + -1;
        DAT_0002a1c4 = DAT_0002a1c4 + -1;
        DAT_0002a1d0 = 1;
        return;
      }
      iVar1 = iVar1 + 1;
    } while (DAT_0002a1c4 != iVar1);
  }
  return;
}
