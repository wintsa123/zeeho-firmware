// 功能：功能未能确认；检查条件 param_1 != 0。
// 名称：FUN_000a8dcc
// 地址：0xa8dcc
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000a8dcc(int param_1)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (param_1 != 0) {
    if ((*(uint *)(param_1 + 0x29c) & 0xc00) == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = 1;
    }
  }
  return uVar1;
}
