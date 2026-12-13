// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x104 处的操作。
// 名称：FUN_0007f132
// 地址：0x7f132
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

bool FUN_0007f132(int param_1)

{
  int iVar1;

  iVar1 = FUN_000250fc(param_1 + 0xf8,0xc);
  if (-1 < iVar1) {
    *(undefined4 *)(param_1 + 0x104) = 0;
  }
  return -1 < iVar1;
}
