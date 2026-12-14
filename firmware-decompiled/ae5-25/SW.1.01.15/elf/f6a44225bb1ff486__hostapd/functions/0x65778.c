// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00076698、FUN_00075798、FUN_00076462、FUN_00076450、FUN_00075834，使用字符串 "DPP: Decrypted E-id"，根据条件分支处理，返回处理结果。
// 名称：FUN_00065778
// 地址：0x65778
// 组件：hostapd
// 反编译器：Ghidra 12.2

int FUN_00065778(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  if (param_1 != 0) {
    FUN_00076698();
    iVar1 = FUN_00075798();
    if (iVar1 != 0) {
      iVar2 = FUN_00076462(param_1);
      iVar3 = FUN_00076450(param_2);
      iVar4 = FUN_00076450(param_3);
      iVar5 = FUN_00075834(iVar1);
      if ((((iVar2 == 0) || (iVar3 == 0)) || (iVar4 == 0)) ||
         (((iVar5 == 0 || (iVar2 = FUN_000759cc(iVar1,iVar3,iVar2,iVar5), iVar2 != 0)) ||
          ((iVar2 = FUN_000759ee(iVar1,iVar5), iVar2 != 0 ||
           (iVar2 = FUN_000759ac(iVar1,iVar5,iVar4,iVar5), iVar2 != 0)))))) {
        FUN_00075882(iVar5,1);
      }
      else {
        FUN_00075a82(iVar1,iVar5,"DPP: Decrypted E-id");
      }
      FUN_00075762(iVar1);
      return iVar5;
    }
  }
  return 0;
}
