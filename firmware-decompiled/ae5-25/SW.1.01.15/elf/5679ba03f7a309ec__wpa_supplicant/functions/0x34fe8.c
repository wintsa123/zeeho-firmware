// 功能：功能未能确认；检查条件 param_1 != 0。
// 名称：FUN_00034fe8
// 地址：0x34fe8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_00034fe8(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  if (param_1 != 0) {
    FUN_000b25fc();
    iVar1 = FUN_000b16fc();
    if (iVar1 != 0) {
      iVar2 = FUN_000b23c6(param_1);
      iVar3 = FUN_000b23b4(param_2);
      iVar4 = FUN_000b23b4(param_3);
      iVar5 = FUN_000b1798(iVar1);
      if ((((iVar2 == 0) || (iVar3 == 0)) || (iVar4 == 0)) ||
         (((iVar5 == 0 || (iVar2 = FUN_000b1930(iVar1,iVar3,iVar2,iVar5), iVar2 != 0)) ||
          ((iVar2 = FUN_000b1952(iVar1,iVar5), iVar2 != 0 ||
           (iVar2 = FUN_000b1910(iVar1,iVar5,iVar4,iVar5), iVar2 != 0)))))) {
        FUN_000b17e6(iVar5,1);
      }
      else {
        FUN_000b19e6(iVar1,iVar5,"DPP: Decrypted E-id");
      }
      FUN_000b16c6(iVar1);
      return iVar5;
    }
  }
  return 0;
}
