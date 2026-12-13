// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x8c0 处的操作。
// 名称：FUN_000a1bd2
// 地址：0xa1bd2
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000a1bd2(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x8c0);
  if (iVar1 != 0) {
    FUN_000204c8(2,"DPP: Reconfig Reply wait timeout",param_3,param_4,param_4);
    FUN_000a1bcc(param_1);
    FUN_0002d0bc(iVar1);
    *(undefined4 *)(param_1 + 0x8c0) = 0;
  }
  return;
}
