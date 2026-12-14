// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_4206abc8、memcpy，操作全局量 DAT_4206f1dc、DAT_4206f1d4，根据条件分支处理，包含循环遍历。
// 名称：FUN_42069d48
// 地址：0x42069d48
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

void FUN_42069d48(uint *param_1,undefined1 *param_2,int param_3)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  uint uVar10;
  uint uVar11;
  undefined1 uVar12;

  if (5 < param_3) {
    return;
  }
  uVar7 = (uint)*(byte *)((int)param_1 + 0xb);
  if (uVar7 == 2) {
    uVar10 = *param_1;
    uVar6 = (uint)(byte)(&DAT_4206f1dc)[param_3];
    if (uVar10 <= uVar6) {
      uVar11 = (uint)(byte)(&DAT_4206f1d4)[param_3];
LAB_42069e58:
      uVar10 = FUN_4206abc8((uVar10 + uVar11 + -1) - uVar6);
      *param_1 = uVar10;
      goto LAB_42069e66;
    }
    uVar7 = 0;
    uVar3 = 6;
    uVar5 = (uint)(byte)(&DAT_4206f1d4)[param_3];
    uVar11 = uVar6;
    puVar8 = param_2;
    do {
      while( true ) {
        uVar7 = uVar7 | ((int)(uint)(byte)param_2[uVar11 >> 2] >> ((~uVar11 & 3) << 1) & 3U) <<
                        (uVar3 & 0xff);
        uVar12 = (undefined1)uVar7;
        if (uVar3 == 0) break;
        uVar11 = uVar11 + uVar5;
        uVar3 = uVar3 - 2;
        puVar9 = puVar8;
        if (uVar10 <= uVar11) goto LAB_42069e40;
      }
      uVar11 = uVar11 + uVar5;
      puVar9 = puVar8 + 1;
      *puVar8 = uVar12;
      uVar3 = 6;
      uVar7 = 0;
      uVar12 = 0;
      puVar8 = puVar9;
    } while (uVar11 < uVar10);
LAB_42069e40:
    if (uVar3 == 6) goto LAB_42069db2;
    *puVar9 = uVar12;
    uVar10 = *param_1;
    uVar7 = (uint)*(byte *)((int)param_1 + 0xb);
  }
  else if (uVar7 == 4) {
    uVar10 = *param_1;
    uVar6 = (uint)(byte)(&DAT_4206f1dc)[param_3];
    if (uVar10 <= uVar6) {
      uVar11 = (uint)(byte)(&DAT_4206f1d4)[param_3];
      goto LAB_42069e58;
    }
    uVar11 = 0;
    uVar5 = (uint)(byte)(&DAT_4206f1d4)[param_3];
    uVar7 = 4;
    uVar3 = uVar6;
    puVar8 = param_2;
    do {
      while( true ) {
        uVar4 = (uint)(byte)param_2[uVar3 >> 1];
        if ((uVar3 & 1) == 0) {
          uVar4 = (int)uVar4 >> 4;
        }
        uVar11 = uVar11 | (uVar4 & 0xf) << (uVar7 & 0xff);
        uVar12 = (undefined1)uVar11;
        if (uVar7 == 0) break;
        uVar3 = uVar3 + uVar5;
        uVar7 = uVar7 - 4;
        puVar9 = puVar8;
        if (uVar10 <= uVar3) goto LAB_42069f2a;
      }
      uVar3 = uVar3 + uVar5;
      puVar9 = puVar8 + 1;
      *puVar8 = uVar12;
      uVar7 = 4;
      uVar11 = 0;
      uVar12 = 0;
      puVar8 = puVar9;
    } while (uVar3 < uVar10);
LAB_42069f2a:
    if (uVar7 == 4) goto LAB_42069db2;
LAB_42069f30:
    *puVar9 = uVar12;
    uVar10 = *param_1;
    uVar7 = (uint)*(byte *)((int)param_1 + 0xb);
  }
  else {
    if (uVar7 == 1) {
      uVar10 = *param_1;
      uVar6 = (uint)(byte)(&DAT_4206f1dc)[param_3];
      if (uVar10 <= uVar6) {
        uVar11 = (uint)(byte)(&DAT_4206f1d4)[param_3];
        goto LAB_42069e58;
      }
      uVar7 = 0;
      uVar3 = 7;
      uVar5 = (uint)(byte)(&DAT_4206f1d4)[param_3];
      uVar11 = uVar6;
      puVar8 = param_2;
      do {
        while( true ) {
          uVar7 = uVar7 | ((int)(uint)(byte)param_2[uVar11 >> 3] >> (~uVar11 & 7) & 1U) <<
                          (uVar3 & 0xff);
          uVar12 = (undefined1)uVar7;
          if (uVar3 == 0) break;
          uVar11 = uVar11 + uVar5;
          uVar3 = uVar3 - 1;
          puVar9 = puVar8;
          if (uVar10 <= uVar11) goto LAB_42069ed0;
        }
        uVar11 = uVar11 + uVar5;
        puVar9 = puVar8 + 1;
        *puVar8 = uVar12;
        uVar3 = 7;
        uVar7 = 0;
        uVar12 = 0;
        puVar8 = puVar9;
      } while (uVar11 < uVar10);
LAB_42069ed0:
      if (uVar3 != 7) goto LAB_42069f30;
    }
    else {
      bVar2 = *(byte *)((int)param_1 + 0xb) >> 3;
      uVar11 = (uint)bVar2;
      uVar10 = *param_1;
      uVar6 = (uint)(byte)(&DAT_4206f1dc)[param_3];
      if (uVar10 <= uVar6) {
        uVar5 = (uint)(byte)(&DAT_4206f1d4)[param_3];
        goto LAB_42069dba;
      }
      bVar1 = (&DAT_4206f1d4)[param_3];
      uVar5 = (uint)bVar1;
      puVar8 = param_2 + uVar11 * uVar6;
      uVar7 = uVar6;
      do {
        uVar7 = uVar7 + uVar5;
        if (puVar8 != param_2) {
          memcpy(param_2,puVar8,uVar11);
        }
        param_2 = param_2 + uVar11;
        puVar8 = puVar8 + (int)(short)(ushort)bVar2 * (int)(short)(ushort)bVar1;
      } while (uVar7 < uVar10);
    }
LAB_42069db2:
    uVar10 = *param_1;
    uVar7 = (uint)*(byte *)((int)param_1 + 0xb);
  }
LAB_42069dba:
  uVar10 = FUN_4206abc8((uVar5 + uVar10 + -1) - uVar6,uVar5);
  *param_1 = uVar10;
  if (7 < uVar7) {
    param_1[1] = uVar10 * (uVar7 >> 3);
    return;
  }
LAB_42069e66:
  param_1[1] = uVar10 * uVar7 + 7 >> 3;
  return;
}
