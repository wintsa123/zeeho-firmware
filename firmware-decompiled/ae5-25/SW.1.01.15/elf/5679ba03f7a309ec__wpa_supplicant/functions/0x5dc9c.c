// 功能：功能未能确认；可见将 1 写入 iVar1 偏移 0x10 处的操作。
// 名称：FUN_0005dc9c
// 地址：0x5dc9c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0005dc9c(void)

{
  int iVar1;

  iVar1 = FUN_0005dc24();
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x10) = 1;
  }
  return;
}
