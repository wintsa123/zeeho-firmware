// 功能：功能未能确认；函数体调用了 FUN_000ab7d4、FUN_000abaa4。
// 名称：FUN_000abb20
// 地址：0xabb20
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_000abb20(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5)

{
  int iVar1;
  undefined1 auStack_20 [20];

  iVar1 = FUN_000ab7d4(param_3,param_4,auStack_20);
  if (iVar1 == 0) {
    iVar1 = FUN_000abaa4(param_1,param_2,auStack_20,param_5);
    iVar1 = -(uint)(iVar1 != 0);
  }
  else {
    iVar1 = -1;
  }
  return iVar1;
}
