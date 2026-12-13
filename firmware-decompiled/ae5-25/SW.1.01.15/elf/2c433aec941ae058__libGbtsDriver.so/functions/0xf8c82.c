// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000f8c82
// 地址：0xf8c82
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

undefined4 FUN_000f8c82(undefined1 param_1,byte *param_2,int param_3)

{
  byte bVar1;
  byte bVar2;
  ushort uVar3;
  uint uVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  byte *pbVar7;
  int iVar8;
  byte *pbVar9;
  uint uVar10;
  int iVar11;
  undefined1 *local_3c;

  uVar3 = *(ushort *)(param_3 + 0x10);
  uVar10 = (uint)uVar3;
  uVar4 = uVar10 & 3;
  if ((uVar3 & 3) != 0) {
    uVar4 = 4 - uVar4;
  }
  uVar4 = uVar4 + uVar10;
  if (uVar10 < uVar4) {
    puVar5 = (undefined1 *)(*(int *)(param_3 + 8) + uVar10);
    puVar6 = puVar5 + -1;
    if ((uVar4 - uVar10 & 1) != 0) {
      *puVar5 = 0;
      puVar6 = puVar5;
    }
    for (iVar8 = (int)(uVar4 - uVar10) >> 1; iVar8 != 0; iVar8 = iVar8 + -1) {
      puVar6[1] = 0;
      puVar6 = puVar6 + 2;
      *puVar6 = 0;
    }
  }
  uVar10 = uVar4 >> 1;
  pbVar7 = (byte *)(uVar10 + *(int *)(param_3 + 8));
  local_3c = (undefined1 *)FUN_00037f10(&DAT_00057fa4,0);
  if (local_3c == (undefined1 *)0x0) {
    iVar8 = FUN_000f856e();
    if (iVar8 != 0) {
      local_3c = (undefined1 *)(*(code *)0x50)(&DAT_00057fb0);
      DAT_00057f90 = DAT_00057f90 + 1;
      if (local_3c != (undefined1 *)0x0) goto LAB_000f8cfc;
    }
    return 0;
  }
LAB_000f8cfc:
  bVar1 = param_2[1];
  *local_3c = (char)(uVar10 + 3);
  local_3c[1] = (char)(uVar10 + 3 >> 8);
  local_3c[2] = param_1;
  local_3c[3] = bVar1 & 0xf | (*param_2 & 1) << 4 | ((char)uVar4 - (char)uVar3) * '@' |
                (param_2[2] & 1) << 5;
  pbVar9 = *(byte **)(param_3 + 8);
  iVar8 = *(int *)(&DAT_00056f24 + (uint)param_2[1] * 8);
  iVar11 = *(int *)(&DAT_00056f28 + (uint)param_2[1] * 8);
  uVar4 = 0;
  if (1 < uVar10 + 1) {
    puVar6 = local_3c + 6;
    uVar10 = uVar10 + 1 >> 1;
    do {
      bVar1 = *pbVar9;
      bVar2 = *pbVar7;
      uVar4 = uVar4 + iVar8 * (uint)pbVar9[1] + iVar11 * (uint)pbVar7[1];
      *puVar6 = (char)uVar4;
      uVar4 = (uVar4 >> 8) + iVar8 * (uint)bVar1 + iVar11 * (uint)bVar2;
      puVar6[-1] = (char)uVar4;
      uVar4 = uVar4 >> 8;
      pbVar9 = pbVar9 + 2;
      pbVar7 = pbVar7 + 2;
      puVar6 = puVar6 + 2;
      uVar10 = uVar10 - 1;
    } while (uVar10 != 0);
  }
  local_3c[4] = (char)uVar4;
  FUN_000d0010(local_3c,&DAT_00057fb0);
  DAT_00057f8c = DAT_00057f8c + 1;
  return 1;
}
