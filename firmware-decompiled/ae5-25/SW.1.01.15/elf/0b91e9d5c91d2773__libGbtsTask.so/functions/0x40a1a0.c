// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0040a1a0
// 地址：0x40a1a0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0040a1a0(undefined1 param_1,byte *param_2,int param_3)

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
  local_3c = (undefined1 *)(*_DAT_17740005)(&DAT_17740005,0);
  if (local_3c == (undefined1 *)0x0) {
    iVar8 = FUN_00409a8c();
    if (iVar8 != 0) {
      local_3c = (undefined1 *)(*_DAT_17880005)(&DAT_17880005);
      _DAT_177c0009 = _DAT_177c0009 + 1;
      if (local_3c != (undefined1 *)0x0) goto LAB_0040a21a;
    }
    return 0;
  }
LAB_0040a21a:
  bVar1 = param_2[1];
  *local_3c = (char)(uVar10 + 3);
  local_3c[1] = (char)(uVar10 + 3 >> 8);
  local_3c[2] = param_1;
  local_3c[3] = bVar1 & 0xf | (*param_2 & 1) << 4 | ((char)uVar4 - (char)uVar3) * '@' |
                (param_2[2] & 1) << 5;
  pbVar9 = *(byte **)(param_3 + 8);
  iVar8 = *(int *)(&DAT_7fa40005 + (uint)param_2[1] * 8);
  iVar11 = *(int *)((uint)param_2[1] * 8 + 0x7fa40009);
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
  (*_DAT_1e490001)(local_3c,&DAT_7fb00001);
  _DAT_177c0005 = _DAT_177c0005 + 1;
  return 1;
}
