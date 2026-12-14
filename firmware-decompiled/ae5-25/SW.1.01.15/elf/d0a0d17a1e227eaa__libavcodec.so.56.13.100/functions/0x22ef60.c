// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、memcpy，操作全局量 LAB_0022effe，根据条件分支处理，包含循环遍历。
// 名称：FUN_0022ef60
// 地址：0x22ef60
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 FUN_0022ef60(int param_1,int param_2,int param_3,int param_4)

{
  byte bVar1;
  ushort uVar2;
  uint uVar3;
  byte *pbVar4;
  int iVar5;
  byte *pbVar6;
  ushort *puVar7;
  ushort *puVar8;
  int iVar9;
  ushort *puVar10;
  byte bStack_14d;
  byte local_14c;
  ushort auStack_14b [47];
  ushort local_ec [96];
  undefined1 local_2c;
  undefined1 local_2b;

  memset(&local_14c,0,0x122);
  pbVar6 = *(byte **)(param_1 + 8);
  pbVar4 = *(byte **)(param_1 + 0xc);
  if (pbVar4 != pbVar6) {
    puVar8 = (ushort *)(pbVar6 + 1);
    *(ushort **)(param_1 + 8) = puVar8;
    bVar1 = *pbVar6;
    uVar3 = bVar1 & 0x1f;
    local_2c = (undefined1)uVar3;
    local_2b = (undefined1)((int)(uint)bVar1 >> 5);
    if ((bVar1 & 0x1f) == 0) {
      uVar3 = param_2 - 3;
      puVar7 = (ushort *)(uint)(0x60 < (int)uVar3);
      puVar10 = puVar7;
      if ((uint)((int)pbVar4 - (int)puVar8) < uVar3) {
        puVar10 = (ushort *)0x1;
      }
      if (puVar10 == (ushort *)0x0) {
        pbVar4 = (byte *)0x0;
        if (param_2 != 3 && -1 < (int)uVar3) {
          pbVar4 = &bStack_14d;
          puVar7 = (ushort *)(pbVar6 + param_2 + -2);
        }
        if (0 < (int)uVar3) {
          do {
            puVar10 = (ushort *)((int)puVar8 + 1);
            *(ushort **)(param_1 + 8) = puVar10;
            pbVar4 = pbVar4 + 1;
            *pbVar4 = (byte)*puVar8 >> 3;
            puVar8 = puVar10;
          } while (puVar7 != puVar10);
        }
        goto LAB_0022effe;
      }
    }
    else if (uVar3 == 1) {
      if (1 < (uint)((int)pbVar4 - (int)puVar8)) {
        *(byte **)(param_1 + 8) = pbVar6 + 3;
        uVar2 = *(ushort *)(pbVar6 + 1);
        uVar3 = (uVar2 & 0xff) >> 3;
        local_ec[0] = (uVar2 & 7) << 8 | uVar2 >> 8;
        local_14c = (byte)uVar3;
        puVar8 = local_ec;
        puVar10 = auStack_14b;
        do {
          iVar5 = uVar3 - (int)(~(uint)&local_14c + (int)puVar10) / 3;
          puVar7 = (ushort *)((int)puVar10 + 1);
          *(byte *)puVar10 = (byte)iVar5 & ~(byte)(iVar5 >> 0x1f);
          puVar8 = puVar8 + 1;
          *puVar8 = local_ec[0];
          puVar10 = puVar7;
        } while (puVar7 != local_ec);
        goto LAB_0022effe;
      }
    }
    else {
      uVar3 = param_2 - 3;
      if ((uVar3 & 0xfffffffe) <= (uint)((int)pbVar4 - (int)puVar8) && (int)uVar3 < 0xc2) {
        if (0 < (int)uVar3 >> 1) {
          pbVar4 = &bStack_14d;
          puVar10 = local_ec;
          do {
            puVar7 = puVar8 + 1;
            *(ushort **)(param_1 + 8) = puVar7;
            uVar2 = *puVar8;
            pbVar4 = pbVar4 + 1;
            *pbVar4 = (byte)((uVar2 & 0xff) >> 3);
            *puVar10 = (uVar2 & 7) << 8 | uVar2 >> 8;
            puVar10 = puVar10 + 1;
            puVar8 = puVar7;
          } while (puVar7 != (ushort *)(pbVar6 + (uVar3 & 0xfffffffe) + 1));
        }
LAB_0022effe:
        iVar5 = *(int *)(param_1 + 0x5c);
        if (0 < iVar5) {
          pbVar4 = (byte *)(param_4 + -1);
          iVar9 = 0;
          do {
            while (pbVar4 = pbVar4 + 1, (int)((uint)*pbVar4 << 0x1e) < 0) {
              iVar9 = iVar9 + 1;
              if (iVar5 <= iVar9) {
                return 0;
              }
            }
            iVar5 = iVar9 * 0x122;
            iVar9 = iVar9 + 1;
            memcpy((void *)(iVar5 + param_3),&local_14c,0x122);
            iVar5 = *(int *)(param_1 + 0x5c);
          } while (iVar9 < iVar5);
        }
        return 0;
      }
    }
  }
  return 0xbebbb1b7;
}
