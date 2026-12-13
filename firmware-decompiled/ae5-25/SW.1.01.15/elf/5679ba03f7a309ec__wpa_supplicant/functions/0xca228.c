// 功能：功能未能确认；可见将 1 写入 iVar1 偏移 0x238 处的操作。
// 名称：FUN_000ca228
// 地址：0xca228
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_000ca228(int param_1)

{
  int iVar1;

  iVar1 = FUN_0001c904(*(undefined4 *)(param_1 + 0xcc));
  if (iVar1 != 0) {
    FUN_0001e032(param_1,iVar1);
    *(undefined4 *)(iVar1 + 0x238) = 1;
    FUN_0001c97e(iVar1);
  }
  return iVar1;
}
