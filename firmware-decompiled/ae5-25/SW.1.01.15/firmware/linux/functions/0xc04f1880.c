// 功能：创建新的 yaffs_obj：按请求对象号（负数时轮询哈希桶挑选空闲号）分配 raw 对象，type 1 额外分配 tnode，初始化链表头、名称时间、父目录与类型，并挂入对象哈希桶和根/已删目录链表。
// 名称：yaffs_new_obj
// 地址：0xc04f1880
// 组件：Linux
// 反编译器：Ghidra 12.2

byte * yaffs_new_obj(int param_1,uint param_2,int param_3)

{
  byte *pbVar1;
  int iVar2;
  int *piVar3;
  bool bVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  byte *pbVar9;
  int iVar10;
  int *piVar11;
  int iVar12;
  int iVar13;
  byte *pbVar14;

  if ((int)param_2 < 0) {
    uVar7 = *(uint *)(param_1 + 0xd6c);
    iVar13 = 999999;
    param_2 = 999;
    iVar6 = 0;
    do {
      iVar6 = iVar6 + 1;
      uVar7 = uVar7 + 1 & 0xff;
      iVar2 = *(int *)(uVar7 * 0xc + param_1 + 0x174);
      if (iVar2 < iVar13) {
        param_2 = uVar7;
        iVar13 = iVar2;
      }
    } while (4 < iVar13 && iVar6 < 10);
    *(uint *)(param_1 + 0xd6c) = uVar7;
    piVar8 = (int *)(param_2 * 0xc + 0x16c + param_1);
    piVar3 = *(int **)(param_1 + param_2 * 0xc + 0x16c);
    do {
      param_2 = param_2 + 0x100;
      if (piVar3 == piVar8) break;
      bVar4 = true;
      piVar11 = piVar3;
      do {
        if ((piVar11 != (int *)0x0) && (param_2 == piVar11[9])) {
          bVar4 = false;
        }
        piVar11 = (int *)*piVar11;
      } while (piVar11 != piVar8);
    } while (!bVar4);
  }
  if (param_3 == 1) {
    iVar13 = yaffs_get_tnode(param_1);
    if (iVar13 == 0) {
      return (byte *)0x0;
    }
    pbVar1 = (byte *)yaffs_alloc_raw_obj(param_1);
    if (pbVar1 == (byte *)0x0) {
      yaffs_free_raw_tnode(param_1,iVar13);
      *(undefined4 *)(param_1 + 0x138) = 0;
      *(int *)(param_1 + 0x164) = *(int *)(param_1 + 0x164) + -1;
      return (byte *)0x0;
    }
  }
  else {
    pbVar1 = (byte *)yaffs_alloc_raw_obj();
    iVar13 = 0;
    if (pbVar1 == (byte *)0x0) {
      return (byte *)0x0;
    }
  }
  pbVar14 = pbVar1 + 0xc;
  *(int *)(param_1 + 0x160) = *(int *)(param_1 + 0x160) + 1;
  __memzero(pbVar1,0x88);
  *(int *)(pbVar1 + 8) = param_1;
  *(byte **)(pbVar1 + 0x14) = pbVar1 + 0x14;
  *(byte **)(pbVar1 + 0x18) = pbVar1 + 0x14;
  pbVar1[1] = pbVar1[1] | 4;
  pbVar9 = pbVar1 + 0x20;
  *(byte **)(pbVar1 + 0xc) = pbVar14;
  *(byte **)(pbVar1 + 0x10) = pbVar14;
  pbVar1[0x28] = 0;
  pbVar1[0x29] = 0;
  pbVar1[0x2a] = 0;
  pbVar1[0x2b] = 0;
  pbVar1[100] = 0;
  pbVar1[0x65] = 0;
  pbVar1[0x66] = 0;
  pbVar1[0x67] = 0;
  *(byte **)(pbVar1 + 0x20) = pbVar9;
  *(byte **)(pbVar1 + 0x24) = pbVar9;
  iVar6 = *(int *)(param_1 + 0xda4);
  if (iVar6 != 0) {
    *(int *)(pbVar1 + 0x1c) = iVar6;
    iVar2 = *(int *)(iVar6 + 0x68);
    *(byte **)(iVar2 + 4) = pbVar9;
    *(int *)(pbVar1 + 0x20) = iVar2;
    *(int **)(pbVar1 + 0x24) = (int *)(iVar6 + 0x68);
    *(byte **)(iVar6 + 0x68) = pbVar9;
  }
  if (*(int *)(param_1 + 0xda8) != 0) {
    yaffs_add_obj_to_dir(*(int *)(param_1 + 0xda8),pbVar1);
  }
  uVar5 = (param_2 ^ (int)param_2 >> 0x1f) - ((int)param_2 >> 0x1f);
  uVar7 = -uVar5;
  uVar5 = uVar5 & 0xff;
  pbVar1[1] = pbVar1[1] & 0xfb;
  if (-1 < (int)uVar7) {
    uVar5 = -(uVar7 & 0xff);
  }
  *(undefined4 *)(param_1 + 0x138) = 0;
  iVar6 = *(int *)(pbVar1 + 8);
  *(uint *)(pbVar1 + 0x30) = param_2;
  iVar12 = iVar6 + uVar5 * 0xc;
  *pbVar1 = *pbVar1 & 199 | 0x30;
  iVar10 = uVar5 * 0xc + 0x16c;
  iVar2 = *(int *)(iVar12 + 0x16c);
  *(byte **)(iVar2 + 4) = pbVar14;
  *(int *)(pbVar1 + 0xc) = iVar2;
  *(int *)(pbVar1 + 0x10) = iVar6 + iVar10;
  *(byte **)(iVar6 + iVar10) = pbVar14;
  *(int *)(iVar12 + 0x174) = *(int *)(iVar12 + 0x174) + 1;
  *(int *)(pbVar1 + 100) = param_3;
  yaffs_load_current_time(pbVar1,1);
  if (param_3 == 1) {
    pbVar1[0x68] = 0;
    pbVar1[0x69] = 0;
    pbVar1[0x6a] = 0;
    pbVar1[0x6b] = 0;
    pbVar1[0x6c] = 0;
    pbVar1[0x6d] = 0;
    pbVar1[0x6e] = 0;
    pbVar1[0x6f] = 0;
    pbVar1[0x70] = 0;
    pbVar1[0x71] = 0;
    pbVar1[0x72] = 0;
    pbVar1[0x73] = 0;
    pbVar1[0x74] = 0;
    pbVar1[0x75] = 0;
    pbVar1[0x76] = 0;
    pbVar1[0x77] = 0;
    uVar7 = *(uint *)(param_1 + 0xc0);
    pbVar1[0x80] = 0;
    pbVar1[0x81] = 0;
    pbVar1[0x82] = 0;
    pbVar1[0x83] = 0;
    *(int *)(pbVar1 + 0x84) = iVar13;
    *(ulonglong *)(pbVar1 + 0x78) = (ulonglong)uVar7 * 0xfffffff;
    return pbVar1;
  }
  if (param_3 == 3) {
    *(byte **)(pbVar1 + 0x68) = pbVar1 + 0x68;
    *(byte **)(pbVar1 + 0x6c) = pbVar1 + 0x68;
    *(byte **)(pbVar1 + 0x70) = pbVar1 + 0x70;
    *(byte **)(pbVar1 + 0x74) = pbVar1 + 0x70;
    return pbVar1;
  }
  return pbVar1;
}
