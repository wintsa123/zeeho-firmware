// 功能：功能未能确认；检查 uVar2 与掩码 4 按位与的结果是否为零。
// 名称：FUN_00080e06
// 地址：0x80e06
// 组件：hostapd
// 反编译器：Ghidra 12.2

int FUN_00080e06(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  ushort uVar2;
  int iVar3;

  if (*(int *)(*(int *)(param_1 + 0xc) + 0x120) == 0) {
    return 0;
  }
  if (*(int *)(*(int *)(param_1 + 0xc) + 0x118) != 0) {
    return 0;
  }
  FUN_000337a0(2,"%s current operation mode=0x%X","hostapd_ht_operation_update",
               *(undefined2 *)(param_1 + 0x4a0),param_1,param_2,param_3);
  uVar2 = *(ushort *)(param_1 + 0x4a0);
  if ((uVar2 & 4) == 0) {
    iVar3 = 0;
    if (*(int *)(param_1 + 0x48c) != 0) {
      uVar2 = uVar2 | 4;
LAB_00080e40:
      iVar3 = 1;
      *(ushort *)(param_1 + 0x4a0) = uVar2;
    }
  }
  else {
    iVar3 = 0;
    if (*(int *)(param_1 + 0x48c) == 0) {
      uVar2 = uVar2 & 0xfffb;
      goto LAB_00080e40;
    }
  }
  uVar2 = *(ushort *)(param_1 + 0x4a0);
  iVar1 = *(int *)(param_1 + 0x490);
  if ((int)((uint)uVar2 << 0x1b) < 0) {
    if (iVar1 != 0) {
LAB_00080ed0:
      uVar2 = 3;
      goto LAB_00080e80;
    }
    if (*(int *)(param_1 + 0x49c) == 0) {
      iVar3 = iVar3 + 1;
      *(ushort *)(param_1 + 0x4a0) = uVar2 & 0xffef;
    }
  }
  else if ((iVar1 != 0) || (*(int *)(param_1 + 0x49c) != 0)) {
    iVar3 = iVar3 + 1;
    *(ushort *)(param_1 + 0x4a0) = uVar2 | 0x10;
    if (iVar1 != 0) goto LAB_00080ed0;
  }
  if ((*(int *)(*(int *)(param_1 + 0xc) + 0x124) == 0) || (*(int *)(param_1 + 0x494) == 0)) {
    uVar2 = 0;
    if (*(int *)(param_1 + 0x49c) != 0) {
      uVar2 = 1;
    }
  }
  else {
    uVar2 = 2;
  }
LAB_00080e80:
  if ((*(ushort *)(param_1 + 0x4a0) & 3) != uVar2) {
    iVar3 = iVar3 + 1;
    *(ushort *)(param_1 + 0x4a0) = uVar2 | *(ushort *)(param_1 + 0x4a0) & 0xfffc;
  }
  FUN_000337a0(2,"%s new operation mode=0x%X changes=%d","hostapd_ht_operation_update",
               *(undefined2 *)(param_1 + 0x4a0),iVar3,param_2,param_3);
  return iVar3;
}
