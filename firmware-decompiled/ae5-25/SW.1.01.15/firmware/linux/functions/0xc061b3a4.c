// 功能：按偏移迭代读取 skb 数据：从 skb_seq_state 记录的位置出发，定位线性区或分片中的目标页，取得页内指针并返回可读字节数；跨分片时切换分片、必要时沿 frag_list 前进并维护页引用计数。
// 名称：skb_seq_read
// 地址：0xc061b3a4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int skb_seq_read(int param_1,int *param_2,int *param_3)

{
  ushort uVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  byte *pbVar12;
  undefined1 auStack_a0 [128];

  uVar8 = param_1 + *param_3;
  if ((uint)param_3[1] <= uVar8) {
    if (param_3[6] != 0) {
      iVar7 = *(int *)(((uint)(auStack_a0 + 0x80) & 0xffffe000) + 0xc);
      *(int *)(iVar7 + 0x468) = *(int *)(iVar7 + 0x468) + -1;
      if (*(int *)(*(int *)(((uint)(auStack_a0 + 0x80) & 0xffffe000) + 0xc) + 0x468) < 0) {
        warn_slowpath_null("include/linux/uaccess.h",0x12);
      }
      param_3[6] = 0;
    }
    return 0;
  }
  piVar2 = (int *)param_3[5];
  uVar9 = (uint)(auStack_a0 + 0x80) & 0xffffe000;
  do {
    uVar3 = param_3[3];
    uVar4 = (piVar2[0x15] + uVar3) - piVar2[0x16];
    if (uVar8 < uVar4) {
      iVar7 = param_3[6];
      if (iVar7 == 0) {
        *param_2 = piVar2[0x2a] + (uVar8 - uVar3);
        return uVar4 - uVar8;
      }
      uVar6 = param_3[2];
      if (uVar6 == 0) {
LAB_c061b3e2:
        pbVar12 = (byte *)piVar2[0x28];
        uVar4 = uVar3;
        uVar11 = 0;
        if (*pbVar12 != 0) goto LAB_c061b418;
      }
      else {
        pbVar12 = (byte *)piVar2[0x28];
        uVar4 = uVar3;
        uVar11 = uVar6;
        if (uVar6 < *pbVar12) goto LAB_c061b418;
      }
LAB_c061b46a:
      *(int *)(*(int *)(uVar9 + 0xc) + 0x468) = *(int *)(*(int *)(uVar9 + 0xc) + 0x468) + -1;
      if (*(int *)(*(int *)(uVar9 + 0xc) + 0x468) < 0) {
        warn_slowpath_null("include/linux/uaccess.h",0x12);
      }
      param_3[6] = 0;
      piVar5 = (int *)param_3[5];
    }
    else {
      uVar6 = param_3[2];
      iVar7 = param_3[6];
      uVar11 = uVar6;
      if (uVar6 == 0) {
        if (iVar7 != 0) goto LAB_c061b3e2;
        param_3[3] = uVar4;
        pbVar12 = (byte *)piVar2[0x28];
        if (*pbVar12 != 0) goto LAB_c061b418;
        piVar5 = piVar2;
      }
      else {
        pbVar12 = (byte *)piVar2[0x28];
        uVar4 = uVar3;
        if (uVar6 < *pbVar12) {
LAB_c061b418:
          do {
            uVar3 = *(ushort *)(pbVar12 + uVar11 * 8 + 0x2e) + uVar4;
            if (uVar8 < uVar3) {
              if (iVar7 == 0) {
                iVar7 = *(int *)(pbVar12 + (uVar11 + 5) * 8);
                iVar10 = *(int *)(((uint)(auStack_a0 + 0x80) & 0xffffe000) + 0xc);
                *(int *)(iVar10 + 0x468) = *(int *)(iVar10 + 0x468) + 1;
                uVar4 = param_3[3];
                iVar7 = (iVar7 - _DAT_c08424f8 >> 5) * 0x1000 + 0x7f000000;
                param_3[6] = iVar7;
              }
              *param_2 = ((uVar8 + *(ushort *)(pbVar12 + (uVar11 + 5) * 8 + 4)) - uVar4) + iVar7;
              return uVar3 - uVar8;
            }
            if (iVar7 != 0) {
              *(int *)(*(int *)(uVar9 + 0xc) + 0x468) = *(int *)(*(int *)(uVar9 + 0xc) + 0x468) + -1
              ;
              if (*(int *)(*(int *)(uVar9 + 0xc) + 0x468) < 0) {
                warn_slowpath_null("include/linux/uaccess.h",0x12);
              }
              uVar4 = param_3[3];
              uVar6 = param_3[2];
              param_3[6] = 0;
            }
            uVar6 = uVar6 + 1;
            param_3[2] = uVar6;
            iVar7 = 0;
            uVar1 = *(ushort *)(pbVar12 + uVar11 * 8 + 0x2e);
            param_3[3] = uVar4 + uVar1;
            pbVar12 = (byte *)((int *)param_3[5])[0x28];
            uVar4 = uVar4 + uVar1;
            piVar5 = (int *)param_3[5];
            uVar11 = uVar6;
          } while (uVar6 < *pbVar12);
        }
        else {
          if (iVar7 != 0) goto LAB_c061b46a;
          piVar5 = (int *)param_3[5];
        }
      }
    }
    if ((((int *)param_3[4] != piVar5) ||
        (piVar2 = *(int **)(piVar5[0x28] + 8), piVar2 == (int *)0x0)) &&
       (piVar2 = (int *)*piVar5, piVar2 == (int *)0x0)) {
      return 0;
    }
    param_3[5] = (int)piVar2;
    param_3[2] = 0;
  } while( true );
}
