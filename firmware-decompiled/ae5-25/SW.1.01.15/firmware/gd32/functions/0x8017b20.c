// 功能：功能未能确认；检查 *(char *)(param_1 + 6) == '\0'；调用 0x8017a90、0x8014314；调用方含 0x8017c24、0x80180e4。
// 名称：FUN_08017b20
// 地址：0x8017b20
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08017b20(int param_1,ushort *param_2,int param_3)

{
  byte bVar1;
  undefined1 *puVar2;
  int iVar3;
  int iVar4;
  ushort uVar5;
  uint uVar6;
  undefined1 local_20 [8];
  undefined1 *local_18;
  short local_14;

  local_18 = local_20;
  if (*(char *)(param_1 + 6) == '\0') {
    local_20[0] = (undefined1)param_2[4];
    if (param_3 == 2) {
      iVar3 = 1;
LAB_08017b56:
      local_20[iVar3] = 0x31;
      local_14 = (short)iVar3 + 3;
      param_2[0x13] = param_2[0x13] + 1;
      puVar2 = local_20;
      goto LAB_08017b44;
    }
    if (param_3 == 3) {
      iVar3 = 1;
LAB_08017b74:
      local_20[iVar3] = 0x32;
      local_14 = (short)iVar3 + 3;
      puVar2 = local_20;
      goto LAB_08017b44;
    }
    puVar2 = local_20;
    if (param_3 != 0) goto LAB_08017b44;
    local_20[1] = 0x30;
    uVar6 = param_2[0xc] / 6 + 1;
    iVar4 = 2;
    iVar3 = 1;
  }
  else {
    if (param_3 == 2) {
      iVar3 = 0;
      goto LAB_08017b56;
    }
    if (param_3 == 3) {
      iVar3 = 0;
      goto LAB_08017b74;
    }
    puVar2 = local_20;
    if (param_3 != 0) goto LAB_08017b44;
    local_20[0] = 0x30;
    uVar6 = param_2[0xc] / 7;
    uVar6 = (uVar6 + (param_2[0xc] - uVar6 >> 1) >> 2) + 1 & 0xffff;
    iVar4 = 1;
    iVar3 = 0;
  }
  bVar1 = *(byte *)(param_1 + 7);
  uVar5 = (ushort)uVar6;
  if (bVar1 <= uVar6) {
    uVar5 = (ushort)bVar1;
  }
  *(byte *)(param_2 + 5) = bVar1;
  local_20[iVar4] = (char)uVar5;
  local_20[iVar3 + 2] = (char)*(undefined2 *)(param_1 + 0x16);
  *param_2 = uVar5;
  local_14 = (short)iVar3 + 3;
  param_2[0x13] = 0;
  puVar2 = local_18;
LAB_08017b44:
  local_18 = puVar2;
  iVar3 = FUN_08017a90(param_1,param_2,&local_18);
  if (iVar3 != 0) {
    FUN_08014314(*(undefined2 *)(param_1 + 4),1);
    *(undefined1 *)(param_2 + 8) = 1;
    param_2[0x14] = 0xffff;
    *(undefined1 *)(param_2 + 0x12) = 0;
  }
  return;
}
