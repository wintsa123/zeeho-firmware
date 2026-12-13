// 功能：功能未能确认；函数体调用了 FUN_00033cfc、FUN_00045c34。
// 名称：FUN_0007a370
// 地址：0x7a370
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_0007a370(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  iVar1 = FUN_00033cfc(0x42);
  if (iVar1 != 0) {
    iVar2 = FUN_00045c34(*(undefined4 *)(param_2 + 0x124),iVar1);
    if (-1 < iVar2) {
      uVar3 = FUN_000798ac(param_1,param_2,param_2 + 8,param_3,3,2,0,*(undefined4 *)(iVar1 + 8),
                           *(undefined4 *)(iVar1 + 4),"sae-send-confirm");
      FUN_00033dac(iVar1);
      return uVar3;
    }
    FUN_00033dac(iVar1);
  }
  return 1;
}
