// 功能：功能未能确认；函数体调用了 FUN_000204c8、FUN_000b2168。
// 名称：FUN_00032f84
// 地址：0x32f84
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_00032f84(int param_1)

{
  int iVar1;

  FUN_000204c8(2,"DPP: Generating a keypair");
  iVar1 = FUN_000b2168(*(undefined2 *)(param_1 + 0x18));
  if ((iVar1 != 0) && (DAT_00172458 != 0)) {
    FUN_00032d88("Own generated key",iVar1);
  }
  return iVar1;
}
