// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strlen、FUN_00020e90、FUN_0005279e、FUN_00052790、FUN_00052962，根据条件分支处理。
// 名称：FUN_0005321c
// 地址：0x5321c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined8
FUN_0005321c(undefined4 param_1,undefined4 param_2,undefined4 param_3,char *param_4,char *param_5)

{
  size_t sVar1;
  uint uVar2;
  int iVar3;
  undefined8 uVar4;

  sVar1 = strlen(param_4);
  if (param_5 == (char *)0x0) {
    if (0xff < sVar1) {
      return 0;
    }
    uVar2 = 0;
  }
  else {
    if (0xff < sVar1) {
      return 0;
    }
    uVar2 = strlen(param_5);
    if (0xff < uVar2) {
      return 0;
    }
  }
  iVar3 = FUN_00020e90(sVar1 + uVar2 + 6);
  if (iVar3 == 0) {
    return 0;
  }
  FUN_0005279e(iVar3,sVar1 + uVar2 + 4 & 0xffff);
  FUN_00052790(iVar3,0xb);
  FUN_00052790(iVar3,param_3);
  FUN_00052790(iVar3,sVar1 & 0xff);
  FUN_00052962(iVar3,param_4,sVar1);
  FUN_00052790(iVar3,uVar2 & 0xff);
  FUN_00052962(iVar3,param_5,uVar2);
  uVar4 = FUN_00053194(param_1,param_2,iVar3);
  FUN_00020f40(iVar3);
  return uVar4;
}
