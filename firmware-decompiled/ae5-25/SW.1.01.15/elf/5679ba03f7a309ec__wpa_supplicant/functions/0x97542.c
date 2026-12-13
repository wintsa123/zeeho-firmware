// 功能：功能未能确认；可见将 1 写入 iVar1 偏移 4 处的操作。
// 名称：FUN_00097542
// 地址：0x97542
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00097542(void)

{
  int iVar1;

  iVar1 = FUN_00097532();
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 4) = 1;
  }
  return;
}
