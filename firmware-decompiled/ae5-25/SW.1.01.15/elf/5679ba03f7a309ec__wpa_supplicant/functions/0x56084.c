// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020e90、FUN_0005b6ac、FUN_0005b2f4、FUN_00054846、FUN_00020f40，使用字符串 "Failed to build WPS IE for Probe Response"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00056084
// 地址：0x56084
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_00056084(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;

  iVar1 = 0;
  if (*(int *)(param_1 + 0x634) != 0) {
    iVar1 = *(int *)(*(int *)(param_1 + 0x634) + 4);
  }
  if ((*(int *)(param_1 + 0x660) != 0) &&
     (iVar4 = *(int *)(*(int *)(param_1 + 0x660) + 4), iVar4 != 0)) {
    iVar1 = iVar1 + *(int *)(iVar4 + 4);
  }
  if (param_3 != 0) {
    iVar1 = iVar1 + 0x26b;
  }
  iVar4 = param_1;
  uVar3 = param_2;
  iVar1 = FUN_00020e90(iVar1 + 1000);
  if (iVar1 != 0) {
    if (*(int *)(param_1 + 0x1c) == 0) {
      uVar2 = 0xffffffff;
    }
    else {
      uVar2 = FUN_0005b6ac(*(undefined4 *)(*(int *)(param_1 + 0x1c) + 0x18));
    }
    iVar4 = FUN_0005b2f4(param_1,iVar1,uVar2,1,iVar4,uVar3);
    if (iVar4 < 0) {
      FUN_00054846(param_1,"Failed to build WPS IE for Probe Response");
      FUN_00020f40(iVar1);
      iVar1 = 0;
    }
    else {
      if (*(int *)(param_1 + 0x634) != 0) {
        FUN_00053c98(iVar1);
      }
      if ((*(int *)(param_1 + 0x660) != 0) && (*(int *)(*(int *)(param_1 + 0x660) + 4) != 0)) {
        FUN_00053c98(iVar1);
      }
      uVar3 = FUN_0005a760(iVar1);
      FUN_0005a948(iVar1,*(byte *)(param_1 + 0x49c) & 0xfd,0);
      if (*(uint *)(param_1 + 0x588) != 0) {
        FUN_0005aeac(iVar1,*(undefined2 *)(param_1 + 0x584),*(uint *)(param_1 + 0x588) & 0xffff);
      }
      FUN_0005aba8(iVar1,param_1,0);
      FUN_0005a79c(iVar1,uVar3);
      if (param_3 != 0) {
        FUN_0005b0a4(iVar1,param_1,param_3,param_2,*(undefined4 *)(param_1 + 0x5f8));
      }
    }
  }
  return iVar1;
}
