// 功能：功能未能确认；检查 uVar1 与掩码 0x80000 按位与的结果是否为零。
// 名称：FUN_000d4004
// 地址：0xd4004
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000d4004(int param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;

  *param_2 = 0;
  *param_3 = 0;
  *param_4 = 0;
  if (*(int *)(param_1 + 0xd44) == 0) {
    uVar3 = 0xffffffff;
  }
  else {
    uVar1 = *(uint *)(param_1 + 0x2e0);
    uVar2 = *(uint *)(param_1 + 0x2e4);
    if ((uVar1 & 0x80000) == 0) {
      uVar3 = *param_2;
    }
    else {
      uVar3 = 1;
    }
    *param_2 = uVar3;
    if ((uVar1 & 0x100000) == 0) {
      uVar3 = *param_3;
    }
    else {
      uVar3 = 1;
    }
    *param_3 = uVar3;
    if ((uVar2 & 8) != 0) {
      *param_4 = 1;
    }
    uVar3 = 0;
  }
  return uVar3;
}
