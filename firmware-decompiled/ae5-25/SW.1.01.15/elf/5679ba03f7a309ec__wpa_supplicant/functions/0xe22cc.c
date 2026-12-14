// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8、FUN_000da7ac、FUN_000dc9c2、FUN_000dc892、interface，使用字符串 "nl80211: Remove interface ifindex=%d"，根据条件分支处理，包含循环遍历。
// 名称：FUN_000e22cc
// 地址：0xe22cc
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000e22cc(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;

  FUN_000204c8(2,"nl80211: Remove interface ifindex=%d",param_2,param_4,param_1,param_2);
  piVar3 = *(int **)(*param_1 + 4);
  while( true ) {
    iVar2 = (int)(piVar3 + -1);
    if (*param_1 == iVar2) break;
    FUN_000da7ac(iVar2,param_2,0xffffffff);
    FUN_000da7ac(iVar2,0xffffffff,param_2);
    piVar3 = (int *)*piVar3;
  }
  uVar1 = FUN_000dc9c2(param_1,param_2,0,8);
  iVar2 = FUN_000dc892(param_1,uVar1,0,0,0,0);
  if (iVar2 == 0) {
    return;
  }
  FUN_000204c8(5,"Failed to remove interface (ifidx=%d)",param_2);
  return;
}
