// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x910 处的操作。
// 名称：FUN_0006b1da
// 地址：0x6b1da
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_0006b1da(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x910);
  if (iVar1 != 0) {
    FUN_000337a0(2,"DPP: Reconfig Reply wait timeout",param_3,param_4,param_4);
    FUN_0006b1d4(param_1);
    FUN_0005cec4(iVar1);
    *(undefined4 *)(param_1 + 0x910) = 0;
  }
  return;
}
