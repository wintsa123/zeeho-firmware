// 功能：实现 avpriv_tak_parse_streaminfo：解析输入并执行相应处理流程；操作全局量 LAB_0032c980、LAB_0032c95c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：avpriv_tak_parse_streaminfo
// 地址：0x32c758
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void avpriv_tak_parse_streaminfo(int *param_1,int param_2)

{
  int iVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint local_38;
  uint uStack_34;

  uVar3 = param_1[2];
  iVar9 = *param_1;
  uVar5 = *(uint *)(iVar9 + (uVar3 >> 3));
  uVar8 = uVar3 + 6;
  if ((uint)param_1[4] <= uVar3 + 6) {
    uVar8 = param_1[4];
  }
  param_1[2] = uVar8;
  *(uint *)(param_2 + 4) = uVar5 >> (uVar3 & 7) & 0x3f;
  uVar3 = param_1[4];
  uVar8 = param_1[2] + 4U;
  if (uVar3 <= param_1[2] + 4U) {
    uVar8 = uVar3;
  }
  param_1[2] = uVar8;
  uVar5 = uVar8 + 4;
  if (uVar3 <= uVar8 + 4) {
    uVar5 = uVar3;
  }
  uVar12 = *(uint *)(iVar9 + (uVar8 >> 3));
  param_1[2] = uVar5;
  uVar7 = uVar5 + 0x10;
  if (uVar3 <= uVar5 + 0x10) {
    uVar7 = uVar3;
  }
  uVar6 = *(uint *)(iVar9 + (uVar5 >> 3));
  uVar12 = uVar12 >> (uVar8 & 7);
  uVar8 = uVar7 + 0x10;
  if (uVar3 <= uVar7 + 0x10) {
    uVar8 = uVar3;
  }
  param_1[2] = uVar7;
  uVar11 = *(uint *)(iVar9 + (uVar7 >> 3));
  param_1[2] = uVar8;
  uVar13 = *(uint *)(iVar9 + (uVar8 >> 3));
  uVar14 = uVar8 + 3;
  if (uVar3 <= uVar8 + 3) {
    uVar14 = uVar3;
  }
  param_1[2] = uVar14;
  *(uint *)(param_2 + 0x30) = uVar6 >> (uVar5 & 7) & 0xffff | (uVar11 >> (uVar7 & 7)) << 0x10;
  *(uint *)(param_2 + 0x34) = uVar13 >> (uVar8 & 7) & 7;
  uVar5 = *(uint *)(iVar9 + (uVar14 >> 3));
  uVar8 = uVar14 + 3;
  if (uVar3 <= uVar14 + 3) {
    uVar8 = uVar3;
  }
  param_1[2] = uVar8;
  *(uint *)(param_2 + 8) = uVar5 >> (uVar14 & 7) & 7;
  uVar7 = *(uint *)(iVar9 + (uVar8 >> 3));
  uVar5 = uVar8 + 0x12;
  if (uVar3 <= uVar8 + 0x12) {
    uVar5 = uVar3;
  }
  param_1[2] = uVar5;
  uVar6 = uVar5 + 5;
  if (uVar3 <= uVar5 + 5) {
    uVar6 = uVar3;
  }
  iVar4 = (uVar7 >> (uVar8 & 7) & 0x3ffff) + 6000;
  *(int *)(param_2 + 0xc) = iVar4;
  uVar7 = *(uint *)(iVar9 + (uVar5 >> 3));
  param_1[2] = uVar6;
  uVar14 = uVar12 & 0xf;
  uVar8 = uVar6 + 4;
  if (uVar3 <= uVar6 + 4) {
    uVar8 = uVar3;
  }
  *(uint *)(param_2 + 0x14) = (uVar7 >> (uVar5 & 7) & 0x1f) + 8;
  uVar7 = *(uint *)(iVar9 + (uVar6 >> 3));
  uVar11 = uVar8 >> 3;
  param_1[2] = uVar8;
  uVar5 = uVar8 & 7;
  if ((int)uVar8 < (int)uVar3) {
    uVar8 = uVar8 + 1;
  }
  *(uint *)(param_2 + 0x10) = (uVar7 >> (uVar6 & 7) & 0xf) + 1;
  bVar2 = *(byte *)(iVar9 + uVar11);
  param_1[2] = uVar8;
  if (((int)(uint)bVar2 >> uVar5 & 1U) == 0) {
LAB_0032c980:
    *(undefined4 *)(param_2 + 0x28) = 0;
    *(undefined4 *)(param_2 + 0x2c) = 0;
    if ((uVar12 & 0xc) != 0) goto LAB_0032c95c;
LAB_0032c98a:
    iVar9 = 0x4000;
    uVar8 = (int)(iVar4 * (uint)*(ushort *)(&DAT_00528658 + uVar14 * 2)) >> 5;
  }
  else {
    uVar5 = param_1[4];
    uVar3 = uVar8 + 5;
    if (uVar5 <= uVar8 + 5) {
      uVar3 = uVar5;
    }
    param_1[2] = uVar3;
    uVar8 = uVar3 & 7;
    bVar2 = *(byte *)(iVar9 + (uVar3 >> 3));
    if ((int)uVar3 < (int)uVar5) {
      uVar3 = uVar3 + 1;
    }
    param_1[2] = uVar3;
    if ((((int)(uint)bVar2 >> uVar8 & 1U) == 0) || (iVar4 = *(int *)(param_2 + 0x10), iVar4 < 1)) {
      iVar4 = *(int *)(param_2 + 0xc);
      goto LAB_0032c980;
    }
    iVar10 = 0;
    local_38 = 0;
    uStack_34 = 0;
    do {
      uVar6 = uVar3 & 7;
      uVar7 = uVar3 + 6;
      uVar8 = *(uint *)(iVar9 + (uVar3 >> 3));
      iVar10 = iVar10 + 1;
      uVar3 = uVar7;
      if (uVar5 <= uVar7) {
        uVar3 = uVar5;
      }
      param_1[2] = uVar3;
      uVar8 = uVar8 >> uVar6 & 0x3f;
      iVar1 = uVar8 * 8;
      if (uVar8 < 0x13) {
        local_38 = local_38 | *(uint *)(&DAT_005285c0 + iVar1);
        uStack_34 = uStack_34 | *(uint *)(&DAT_005285c4 + iVar1);
      }
    } while (iVar10 != iVar4);
    iVar4 = *(int *)(param_2 + 0xc);
    *(uint *)(param_2 + 0x28) = local_38;
    *(uint *)(param_2 + 0x2c) = uStack_34;
    if ((uVar12 & 0xc) == 0) goto LAB_0032c98a;
LAB_0032c95c:
    if (9 < uVar14) {
      uVar8 = 0xbebbb1b7;
      goto LAB_0032c9be;
    }
    iVar9 = (iVar4 << 3) >> 5;
    uVar8 = (uint)*(ushort *)(&DAT_00528658 + uVar14 * 2);
  }
  if ((int)uVar8 < 1 || iVar9 < (int)uVar8) {
    uVar8 = 0xbebbb1b7;
  }
LAB_0032c9be:
  *(uint *)(param_2 + 0x1c) = uVar8;
  return;
}
