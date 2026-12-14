// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 SBORROW4、av_memcpy_backptr，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000bc918
// 地址：0xbc918
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 FUN_000bc918(undefined4 *param_1,undefined1 *param_2,int param_3,int param_4)

{
  undefined1 *puVar1;
  uint uVar2;
  ushort *puVar3;
  undefined1 *puVar4;
  int iVar5;
  undefined1 uVar6;
  int iVar7;
  ushort *puVar8;
  uint uVar9;
  undefined1 *puVar10;
  int iVar11;
  uint uVar12;
  bool bVar13;

  puVar3 = (ushort *)*param_1;
  iVar5 = param_1[1];
  if (1 < iVar5 - (int)puVar3) {
    puVar8 = puVar3 + 1;
    *param_1 = puVar8;
    if (*puVar3 != 0) {
      iVar11 = *puVar3 - 2;
      uVar12 = 0;
      uVar9 = 0x10000;
      puVar10 = param_2;
      while( true ) {
        if ((uint)(iVar5 - (int)puVar8) < 2) {
          return 0xbebbb1b7;
        }
        puVar3 = puVar8;
        if (uVar9 == 0x10000) {
          puVar3 = puVar8 + 1;
          uVar9 = 1;
          *param_1 = puVar3;
          uVar12 = (uint)*puVar8;
        }
        puVar4 = param_2 + (param_4 * param_3 - (int)puVar10);
        if ((int)puVar4 < 2) break;
        iVar5 = iVar5 - (int)puVar3;
        if ((uVar9 & uVar12) == 0) {
          if ((uVar12 & uVar9 << 1) == 0) {
            uVar6 = 0;
            if (0 < iVar5) {
              *param_1 = (undefined1 *)((int)puVar3 + 1);
              uVar6 = (undefined1)*puVar3;
            }
            *puVar10 = uVar6;
            puVar4 = (undefined1 *)*param_1;
            if (param_1[1] - (int)puVar4 < 1) {
              uVar6 = 0;
            }
            else {
              *param_1 = puVar4 + 1;
              uVar6 = *puVar4;
            }
            puVar10[1] = uVar6;
            puVar10 = puVar10 + 2;
          }
          else if (1 < iVar5) {
            *param_1 = puVar3 + 1;
            puVar10 = puVar10 + *puVar3;
          }
        }
        else {
          if (iVar5 < 2) {
            iVar5 = 4;
            puVar1 = puVar4 + -4;
            if ((int)puVar4 >= 4) {
              puVar1 = puVar10 + -(int)param_2;
            }
            if ((int)puVar1 < 0 != ((int)puVar4 < 4 && SBORROW4((int)puVar4,4))) {
              return 0xbebbb1b7;
            }
          }
          else {
            *param_1 = puVar3 + 1;
            uVar2 = *puVar3 & 0x1fff;
            iVar7 = ((int)(uint)*puVar3 >> 0xd) + 2;
            iVar5 = iVar7 * 2;
            bVar13 = SBORROW4((int)puVar4,iVar5);
            puVar1 = puVar4 + iVar7 * -2;
            if (iVar5 <= (int)puVar4) {
              bVar13 = SBORROW4((int)puVar10 - (int)param_2,uVar2 * 2);
              puVar1 = (undefined1 *)(((int)puVar10 - (int)param_2) + uVar2 * -2);
            }
            if ((int)puVar1 < 0 != bVar13) {
              return 0xbebbb1b7;
            }
          }
          av_memcpy_backptr(puVar10);
          puVar10 = puVar10 + iVar5;
        }
        if (iVar11 == -1) {
          return 0;
        }
        uVar9 = uVar9 << 2;
        puVar8 = (ushort *)*param_1;
        iVar5 = param_1[1];
        iVar11 = iVar11 + -1;
      }
      return 0xbebbb1b7;
    }
  }
  return 0;
}
