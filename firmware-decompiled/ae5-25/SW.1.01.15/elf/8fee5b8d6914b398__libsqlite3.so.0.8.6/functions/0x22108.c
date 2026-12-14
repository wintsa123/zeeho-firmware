// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00019b18，操作全局量 LAB_000221ca、LAB_0002217a，根据条件分支处理，包含循环遍历。
// 名称：FUN_00022108
// 地址：0x22108
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_00022108(int param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  byte *pbVar9;
  uint uVar10;
  undefined8 uVar11;
  uint local_24 [2];

  if (*(char *)(param_1 + 0x20) != '\0') {
    return;
  }
  while( true ) {
    piVar4 = (int *)*param_2;
    if (*(int *)(param_1 + 0x1c) != piVar4[9] || *(int *)(param_1 + 0x18) != piVar4[8]) {
      return;
    }
    if (*(int *)(param_1 + 0xc) == 0) break;
    FUN_00022108(*(int *)(param_1 + 0xc),param_2);
    param_1 = *(int *)(param_1 + 0x10);
    if (*(char *)(param_1 + 0x20) != '\0') {
      return;
    }
  }
  iVar7 = *(int *)(param_1 + 0x14);
  iVar8 = *piVar4;
  pbVar9 = *(byte **)(iVar7 + 0x1c);
  if ((char)param_2[6] == 'y') {
    iVar5 = param_2[1];
  }
  else {
    iVar2 = param_2[1] + 0x1f;
    iVar5 = param_2[1] + 0x3e;
    if (-1 < iVar2) {
      iVar5 = iVar2;
    }
    iVar5 = iVar5 >> 5;
  }
  iVar5 = *(int *)(param_1 + 0x24) * iVar5;
  uVar6 = (uint)*pbVar9;
  puVar3 = local_24;
  local_24[0] = 0;
  if ((*pbVar9 & 0xfe) == 0) goto LAB_000221ca;
LAB_0002217a:
  uVar10 = 0;
  do {
    pbVar9 = pbVar9 + 1;
    uVar1 = uVar6 & 0x80;
    iVar2 = uVar6 << 0x18;
    uVar6 = (uint)*pbVar9;
    if (-1 < iVar2) {
      uVar10 = uVar10 + 1;
    }
  } while (uVar1 != 0 || (*pbVar9 & 0xfe) != 0);
  uVar6 = *(uint *)(iVar7 + 0x44);
  if (*(int *)(iVar8 + 0x18) <= (int)uVar6) goto LAB_000221d4;
  do {
    if (uVar6 == local_24[0]) goto LAB_000221d4;
    while( true ) {
      if (*pbVar9 != 1) {
        return;
      }
      if ((int)((uint)pbVar9[1] << 0x18) < 0) {
        uVar11 = FUN_00019b18(pbVar9 + 1,puVar3);
      }
      else {
        uVar11 = CONCAT44(puVar3,1);
        local_24[0] = (uint)pbVar9[1];
      }
      puVar3 = (uint *)((ulonglong)uVar11 >> 0x20);
      pbVar9 = pbVar9 + 1 + (int)uVar11;
      uVar6 = (uint)*pbVar9;
      if ((*pbVar9 & 0xfe) != 0) goto LAB_0002217a;
LAB_000221ca:
      uVar10 = uVar6 & 0xfe;
      uVar6 = *(uint *)(iVar7 + 0x44);
      if ((int)uVar6 < *(int *)(iVar8 + 0x18)) break;
LAB_000221d4:
      if ((char)param_2[6] == 'y') {
        *(uint *)(param_2[7] + (local_24[0] + iVar5) * 4) = uVar10;
      }
      else if (uVar10 != 0) {
        iVar2 = local_24[0] + 0x20;
        if (-1 < (int)(local_24[0] + 1)) {
          iVar2 = local_24[0] + 1;
        }
        iVar2 = iVar5 + (iVar2 >> 5);
        *(uint *)(param_2[7] + iVar2 * 4) =
             1 << (local_24[0] & 0x1f) | *(uint *)(param_2[7] + iVar2 * 4);
      }
    }
  } while( true );
}
