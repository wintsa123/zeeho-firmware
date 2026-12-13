// 功能：功能未能确认；函数体调用了 FUN_00020e90、FUN_000c65d4。
// 名称：FUN_000c6672
// 地址：0xc6672
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_000c6672(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;

  iVar1 = FUN_00020e90(param_4 + 100);
  if (iVar1 != 0) {
    FUN_000c65d4(iVar1,4);
    FUN_000c65d4(iVar1,0xb);
    FUN_000c65d4(iVar1,param_1);
    FUN_000c660e(iVar1,param_2);
    FUN_000c660e(iVar1,param_3);
  }
  return iVar1;
}
