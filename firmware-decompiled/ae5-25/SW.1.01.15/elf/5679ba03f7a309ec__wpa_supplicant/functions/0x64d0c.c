// 功能：功能未能确认；函数体调用了 FUN_00020a34、FUN_00064c90。
// 名称：FUN_00064d0c
// 地址：0x64d0c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00064d0c(undefined4 param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;

  if ((param_3 == 0) || (*(int *)(param_2 + 0x54) == 0)) {
    uVar1 = 0xffffffff;
  }
  else {
    for (uVar3 = 0; uVar3 < *(uint *)(param_2 + 0x58); uVar3 = uVar3 + 1) {
      FUN_00020a34(param_1,2,"Interworking: Search for match with home SP FQDN %s",
                   *(undefined4 *)(*(int *)(param_2 + 0x54) + uVar3 * 4));
      iVar2 = FUN_00064c90(param_3,*(undefined4 *)(*(int *)(param_2 + 0x54) + uVar3 * 4),1);
      if (iVar2 != 0) {
        return 1;
      }
    }
    uVar1 = 0;
  }
  return uVar1;
}
