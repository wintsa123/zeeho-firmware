// 功能：功能未能确认；函数体调用了 FUN_000337a0、FUN_00076204。
// 名称：FUN_00063714
// 地址：0x63714
// 组件：hostapd
// 反编译器：Ghidra 12.2

int FUN_00063714(int param_1)

{
  int iVar1;

  FUN_000337a0(2,"DPP: Generating a keypair");
  iVar1 = FUN_00076204(*(undefined2 *)(param_1 + 0x18));
  if ((iVar1 != 0) && (DAT_000d02dc != 0)) {
    FUN_00063518("Own generated key",iVar1);
  }
  return iVar1;
}
