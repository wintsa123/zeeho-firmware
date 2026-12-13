// 功能：功能未能确认；可见将 0 写入 iVar1 偏移 0x300 处的操作。
// 名称：FUN_0004b32c
// 地址：0x4b32c
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_0004b32c(int *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;

  iVar2 = *param_1;
  FUN_0004b2b8(param_1,param_2,*(undefined4 *)(iVar2 + 600),*(undefined4 *)(iVar2 + 0x25c));
  for (iVar1 = iVar2 + *(int *)(iVar2 + 0x300) * 8; iVar1 != iVar2; iVar1 = iVar1 + -8) {
    if (*(int *)(iVar2 + 0x25c) != *(int *)(iVar1 + 0x25c) ||
        *(int *)(iVar2 + 600) != *(int *)(iVar1 + 600)) {
      FUN_0004b2b8(param_1);
    }
  }
  *(undefined4 *)(iVar1 + 0x300) = 0;
  return;
}
