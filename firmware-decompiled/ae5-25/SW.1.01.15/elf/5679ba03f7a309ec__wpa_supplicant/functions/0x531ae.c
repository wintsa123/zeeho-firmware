// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strlen、FUN_00020e90、FUN_0005279e、FUN_00052790、FUN_0005297e，根据条件分支处理，返回处理结果。
// 名称：FUN_000531ae
// 地址：0x531ae
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined8 FUN_000531ae(undefined4 param_1,undefined4 param_2,undefined4 param_3,char *param_4)

{
  size_t sVar1;
  int iVar2;
  undefined8 uVar3;

  sVar1 = strlen(param_4);
  iVar2 = FUN_00020e90(sVar1 + 5);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    sVar1 = strlen(param_4);
    FUN_0005279e(iVar2,sVar1 + 3 & 0xffff);
    FUN_00052790(iVar2,2);
    FUN_00052790(iVar2,1);
    FUN_00052790(iVar2,param_3);
    FUN_0005297e(iVar2,param_4);
    uVar3 = FUN_00053194(param_1,param_2,iVar2);
    FUN_00020f40(iVar2);
  }
  return uVar3;
}
