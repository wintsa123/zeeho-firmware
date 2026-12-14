// 功能：把策略模板数组拷贝到 netlink 消息：逐项 nla_put，失败时清理。
// 名称：copy_to_user_tmpl.part.0
// 地址：0xc06930c8
// 组件：Linux
// 反编译器：Ghidra 12.2

void copy_to_user_tmpl_part_0(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined2 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  int iVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 auStack_1a8 [97];

  puVar11 = auStack_1a8;
  uVar8 = 0;
  if (*(char *)(param_1 + 0x117) != '\0') {
    puVar10 = (undefined4 *)(param_1 + 0x120);
    iVar12 = 0;
    do {
      __memzero(puVar11,0x40);
      uVar6 = puVar10[1];
      uVar7 = puVar10[2];
      uVar9 = puVar10[3];
      iVar12 = iVar12 + 1;
      uVar13 = puVar10[6];
      *puVar11 = *puVar10;
      puVar11[1] = uVar6;
      puVar11[2] = uVar7;
      puVar11[3] = uVar9;
      uVar6 = puVar10[5];
      uVar2 = *(undefined2 *)(puVar10 + 10);
      uVar7 = puVar10[8];
      puVar11[4] = puVar10[4];
      puVar11[5] = uVar6;
      uVar14 = puVar10[7];
      uVar6 = puVar10[0xb];
      uVar3 = *(undefined1 *)(puVar10 + 0xc);
      uVar4 = *(undefined1 *)((int)puVar10 + 0x31);
      puVar11[7] = uVar13;
      *(undefined2 *)(puVar11 + 6) = uVar2;
      uVar5 = *(undefined1 *)((int)puVar10 + 0x32);
      uVar9 = puVar10[0xd];
      uVar13 = puVar10[9];
      puVar11[9] = uVar7;
      puVar11[8] = uVar14;
      puVar11[10] = uVar13;
      puVar11[0xb] = uVar6;
      *(undefined1 *)(puVar11 + 0xc) = uVar3;
      *(undefined1 *)((int)puVar11 + 0x31) = uVar4;
      *(undefined1 *)((int)puVar11 + 0x32) = uVar5;
      puVar11[0xd] = uVar9;
      puVar1 = puVar10 + 0xe;
      uVar6 = puVar10[0xf];
      puVar10 = puVar10 + 0x10;
      uVar8 = (uint)*(byte *)(param_1 + 0x117);
      puVar11[0xe] = *puVar1;
      puVar11[0xf] = uVar6;
      puVar11 = puVar11 + 0x10;
    } while (iVar12 < (int)uVar8);
  }
  nla_put(param_2,5,uVar8 << 6,auStack_1a8);
  return;
}
