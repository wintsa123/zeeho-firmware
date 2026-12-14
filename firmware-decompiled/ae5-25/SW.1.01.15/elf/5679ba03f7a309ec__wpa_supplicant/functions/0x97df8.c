// 功能：内部函数：作为内部辅助例程执行数据处理；调用 memcmp、FUN_000252ba、FUN_000204c8、FUN_00097d70、FUN_0001fcca，使用字符串 "Failed to allocate AP information entry"，并访问全局量 LAB_00097e34，根据条件分支处理。
// 名称：FUN_00097df8
// 地址：0x97df8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00097df8(int param_1,int param_2,int param_3,int param_4)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  byte *pbVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;

  if (*(int *)(*(int *)(param_1 + 0xc) + 100) < 1) {
    return;
  }
  for (piVar8 = *(int **)(param_1 + (*(byte *)(param_2 + 0x15) + 0xe) * 4); piVar8 != (int *)0x0;
      piVar8 = (int *)piVar8[2]) {
    iVar2 = memcmp(piVar8 + 3,(int *)(param_2 + 0x10),6);
    bVar1 = false;
    if (iVar2 == 0) goto LAB_00097e34;
  }
  piVar8 = (int *)FUN_000252ba(0x48);
  if (piVar8 == (int *)0x0) {
    FUN_000204c8(3,"Failed to allocate AP information entry");
    return;
  }
  piVar8[3] = *(int *)(param_2 + 0x10);
  *(undefined2 *)(piVar8 + 4) = *(undefined2 *)(param_2 + 0x14);
  iVar2 = *(int *)(param_1 + 0x34);
  if (iVar2 == 0) {
    piVar8[1] = (int)piVar8;
  }
  else {
    piVar8[1] = *(int *)(iVar2 + 4);
    *(int **)(iVar2 + 4) = piVar8;
  }
  *piVar8 = iVar2;
  *(int **)(param_1 + 0x34) = piVar8;
  iVar7 = *(int *)(param_1 + 0x30) + 1;
  *(int *)(param_1 + 0x30) = iVar7;
  iVar2 = param_1 + (uint)*(byte *)((int)piVar8 + 0x11) * 4;
  piVar8[2] = *(int *)(iVar2 + 0x38);
  *(int **)(iVar2 + 0x38) = piVar8;
  if ((*(int *)(*(int *)(param_1 + 0xc) + 100) < iVar7) &&
     (piVar3 = (int *)piVar8[1], piVar8 != piVar3)) {
    FUN_000204c8(2,"Removing the least recently used AP %02x:%02x:%02x:%02x:%02x:%02x from AP table"
                 ,(char)piVar3[3],*(undefined1 *)((int)piVar3 + 0xd),
                 *(undefined1 *)((int)piVar3 + 0xe),*(undefined1 *)((int)piVar3 + 0xf),
                 (char)piVar3[4],*(undefined1 *)((int)piVar3 + 0x11));
    FUN_00097d70(param_1,piVar8[1]);
  }
  bVar1 = true;
LAB_00097e34:
  FUN_0001fcca((int)piVar8 + 0x12,0x20,*(undefined4 *)(param_3 + 4),*(undefined1 *)(param_3 + 0x115)
               ,*(undefined4 *)(param_3 + 0x14),*(undefined1 *)(param_3 + 0x117));
  if (*(byte **)(param_3 + 0x10) == (byte *)0x0) {
    uVar4 = 0xffffffff;
  }
  else {
    uVar4 = (uint)**(byte **)(param_3 + 0x10);
  }
  piVar8[0xd] = uVar4;
  pbVar5 = *(byte **)(param_3 + 8);
  if ((pbVar5 == (byte *)0x0) && (pbVar5 = *(byte **)(param_3 + 0x44), pbVar5 == (byte *)0x0)) {
    if (param_4 != 0) {
      uVar4 = *(uint *)(param_4 + 4);
      goto LAB_00097e64;
    }
  }
  else {
    uVar4 = (uint)*pbVar5;
LAB_00097e64:
    piVar8[0xe] = uVar4;
  }
  piVar8[0xf] = (uint)(*(int *)(param_3 + 0x40) != 0);
  FUN_00024f92(piVar8 + 0x10);
  if ((!bVar1) && (*(int **)(param_1 + 0x34) != piVar8)) {
    FUN_00097d50(param_1 + 0x34,piVar8);
    iVar2 = *(int *)(param_1 + 0x34);
    if (iVar2 == 0) {
      piVar8[1] = (int)piVar8;
    }
    else {
      piVar8[1] = *(int *)(iVar2 + 4);
      *(int **)(iVar2 + 4) = piVar8;
    }
    *piVar8 = iVar2;
    *(int **)(param_1 + 0x34) = piVar8;
  }
  if (*(int *)(param_1 + 0x488) == 0) {
    iVar2 = FUN_00097d04(param_1,piVar8);
    bVar1 = false;
    if (iVar2 != 0) {
      iVar2 = piVar8[0xe];
      *(undefined4 *)(param_1 + 0x488) = 1;
      FUN_000204c8(2,
                   "OLBC AP detected: %02x:%02x:%02x:%02x:%02x:%02x (channel %d) - enable protection"
                   ,(char)piVar8[3],*(undefined1 *)((int)piVar8 + 0xd),
                   *(undefined1 *)((int)piVar8 + 0xe),*(undefined1 *)((int)piVar8 + 0xf),
                   (char)piVar8[4],*(undefined1 *)((int)piVar8 + 0x11),iVar2);
      bVar1 = true;
    }
  }
  else {
    bVar1 = false;
  }
  if ((*(int *)(param_1 + 0x49c) == 0) && (piVar8[0xf] == 0)) {
    uVar4 = piVar8[0xe];
    if (uVar4 != 0) {
      uVar6 = (uint)*(byte *)(*(int *)(param_1 + 0xc) + 0x19);
      if ((uVar4 != uVar6) && (uVar4 != uVar6 + *(int *)(*(int *)(param_1 + 0xc) + 0x124) * 4))
      goto LAB_00097fc6;
    }
    *(undefined4 *)(param_1 + 0x49c) = 1;
    FUN_00094542(param_1);
    FUN_000204c8(2,
                 "OLBC HT AP detected: %02x:%02x:%02x:%02x:%02x:%02x (channel %d) - enable protection"
                 ,(char)piVar8[3],*(undefined1 *)((int)piVar8 + 0xd),
                 *(undefined1 *)((int)piVar8 + 0xe),*(undefined1 *)((int)piVar8 + 0xf),
                 (char)piVar8[4],*(undefined1 *)((int)piVar8 + 0x11),piVar8[0xe]);
  }
  else {
LAB_00097fc6:
    if (!bVar1) {
      return;
    }
  }
  FUN_0009322c(param_1);
  return;
}
