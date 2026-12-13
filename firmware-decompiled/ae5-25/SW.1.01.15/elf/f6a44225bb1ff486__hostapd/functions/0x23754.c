// 功能：功能未能确认；检查 uVar2 与掩码 0x20 按位与的结果是否为零。
// 名称：FUN_00023754
// 地址：0x23754
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_00023754(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;

  uVar2 = *(uint *)(param_2 + 0x20);
  iVar3 = param_2;
  uVar1 = FUN_0002310a(uVar2);
  if (((*(int *)(*(int *)(param_1 + 8) + 100) == 0) &&
      (*(int *)(*(int *)(param_1 + 8) + 0x178) == 0)) || (*(short *)(param_2 + 0x50) == 2)) {
    if ((uVar2 & 0x20) == 0) {
      uVar2 = 0xe;
    }
    else {
      uVar2 = 0xf;
    }
  }
  else {
    uVar2 = 0xe;
  }
  FUN_000236fe(param_1,param_2 + 8,uVar1,uVar2 & uVar1,uVar1 | ~uVar2,iVar3);
  return;
}
