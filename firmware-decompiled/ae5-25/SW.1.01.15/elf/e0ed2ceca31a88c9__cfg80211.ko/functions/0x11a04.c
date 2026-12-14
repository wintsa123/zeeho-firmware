// 功能：实现 ieee80211_radiotap_iterator_next：处理相关业务逻辑；操作全局量 LAB_00011b54、LAB_00011a44，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：ieee80211_radiotap_iterator_next
// 地址：0x11a04
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

undefined4 ieee80211_radiotap_iterator_next(int *param_1)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte *pbVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int *piVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;

  uVar6 = param_1[0xc];
  uVar7 = param_1[0xb];
  do {
    while( true ) {
      uVar9 = uVar7 & 0x1f;
      if (-1 < (int)-uVar7) {
        uVar9 = -(-uVar7 & 0x1f);
      }
      if (uVar9 == 0x1f) break;
      uVar14 = uVar6 & 1;
      if (uVar14 == 0) {
LAB_00011b54:
        uVar6 = uVar6 >> 1;
        uVar7 = uVar7 + 1;
        param_1[0xb] = uVar7;
        param_1[0xc] = uVar6;
      }
      else {
        if (uVar9 == 0x1e) {
          uVar12 = 2;
          uVar15 = 6;
LAB_00011a44:
          pbVar5 = (byte *)param_1[3];
          iVar8 = *param_1;
          uVar14 = (int)pbVar5 - iVar8 & uVar14;
          if (uVar14 != 0) {
            pbVar5 = pbVar5 + (uVar12 - uVar14);
            param_1[3] = (int)pbVar5;
          }
          goto LAB_00011a5a;
        }
        if ((uVar9 & 0xfffffffd) == 0x1d) goto LAB_00011b62;
        piVar10 = (int *)param_1[2];
        if (piVar10 != (int *)0x0) {
          if ((int)uVar7 < piVar10[1]) {
            bVar1 = *(byte *)(*piVar10 + uVar7);
            uVar15 = (uint)(bVar1 >> 4);
            uVar12 = bVar1 & 0xf;
            if ((bVar1 & 0xf) != 0) {
              uVar14 = uVar12 - 1;
              goto LAB_00011a44;
            }
          }
          else if (piVar10 == &_LANCHOR0) {
            return 0xfffffffe;
          }
        }
        uVar6 = uVar6 >> 1;
        uVar7 = uVar7 + 1;
        param_1[0xb] = uVar7;
        param_1[0xc] = uVar6;
        param_1[2] = 0;
        param_1[3] = param_1[4];
      }
    }
    if (-1 < (int)(uVar6 << 0x1f)) {
      return 0xfffffffe;
    }
LAB_00011b62:
    iVar8 = *param_1;
    pbVar5 = (byte *)param_1[3];
    uVar15 = 0;
LAB_00011a5a:
    if (uVar9 == 0x1e) {
      if ((byte *)param_1[10] < pbVar5 + (uVar15 - iVar8)) {
        return 0xffffffea;
      }
      bVar2 = pbVar5[1];
      bVar3 = *pbVar5;
      bVar1 = pbVar5[3];
      piVar10 = (int *)param_1[1];
      bVar4 = pbVar5[2];
      param_1[2] = 0;
      if ((piVar10 == (int *)0x0) || (piVar10[1] < 1)) {
        iVar11 = 0;
        uVar9 = uVar15 + *(ushort *)(pbVar5 + 4);
        param_1[4] = (int)(pbVar5 + uVar15 + *(ushort *)(pbVar5 + 4));
      }
      else {
        iVar11 = *piVar10;
        iVar13 = 0;
        do {
          iVar13 = iVar13 + 1;
          if ((((uint)bVar2 << 8 | (uint)bVar3 << 0x10 | (uint)bVar4) == *(uint *)(iVar11 + 8)) &&
             (*(byte *)(iVar11 + 0xc) == bVar1)) {
            param_1[2] = iVar11;
            uVar14 = (uint)*(ushort *)(pbVar5 + 4);
            param_1[4] = (int)(pbVar5 + uVar14 + uVar15);
            uVar9 = uVar15;
            if (iVar11 == 0) goto LAB_00011b90;
            goto LAB_00011b2e;
          }
          iVar11 = iVar11 + 0x10;
        } while (piVar10[1] != iVar13);
        uVar14 = (uint)*(ushort *)(pbVar5 + 4);
        param_1[4] = (int)(pbVar5 + uVar15 + uVar14);
LAB_00011b90:
        uVar9 = uVar15 + uVar14;
        iVar11 = 0;
      }
LAB_00011b2e:
      param_1[6] = (int)pbVar5;
      param_1[7] = uVar7;
      param_1[3] = (int)(pbVar5 + uVar9);
      param_1[8] = uVar9;
      if ((byte *)param_1[10] < pbVar5 + uVar9 + -iVar8) {
        return 0xffffffea;
      }
      param_1[9] = 0;
      param_1[0xd] = 1;
      param_1[7] = 0x1e;
      if (iVar11 != 0) goto LAB_00011b54;
LAB_00011b6c:
      param_1[0xc] = uVar6 >> 1;
      param_1[0xb] = uVar7 + 1;
      return 0;
    }
    param_1[3] = (int)(pbVar5 + uVar15);
    param_1[6] = (int)pbVar5;
    param_1[7] = uVar7;
    param_1[8] = uVar15;
    if ((uint)param_1[10] < (uint)((int)(pbVar5 + uVar15) - iVar8)) {
      return 0xffffffea;
    }
    if (uVar9 == 0x1f) {
      uVar7 = uVar7 + 1;
      uVar6 = *(uint *)param_1[5];
      param_1[0xc] = uVar6;
      param_1[5] = (int)((uint *)param_1[5] + 1);
      if (param_1[0xd] != 0) {
        uVar7 = 0;
      }
      param_1[0xb] = uVar7;
      param_1[0xd] = 0;
    }
    else {
      if (uVar9 != 0x1d) goto LAB_00011b6c;
      param_1[0xd] = 1;
      uVar6 = uVar6 >> 1;
      uVar7 = uVar7 + 1;
      param_1[0xb] = uVar7;
      param_1[0xc] = uVar6;
      param_1[2] = (int)&_LANCHOR0;
      param_1[9] = 1;
    }
  } while( true );
}
