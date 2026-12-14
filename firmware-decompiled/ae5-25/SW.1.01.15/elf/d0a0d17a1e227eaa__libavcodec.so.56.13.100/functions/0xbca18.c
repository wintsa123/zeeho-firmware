// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_memcpy_backptr，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000bca18
// 地址：0xbca18
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 FUN_000bca18(undefined4 *param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined1 *puVar4;
  undefined1 uVar5;
  uint uVar6;
  int extraout_r3;
  ushort *puVar7;
  ushort *puVar8;
  int *piVar9;
  uint uVar10;
  undefined1 *puVar11;
  uint uVar12;
  int iVar13;
  int iVar14;

  piVar9 = (int *)*param_1;
  iVar1 = param_1[1];
  uVar6 = param_4 * param_3;
  if (iVar1 - (int)piVar9 < 4) {
    uVar10 = 0;
  }
  else {
    puVar7 = (ushort *)(piVar9 + 1);
    *param_1 = puVar7;
    iVar2 = *piVar9;
    if (iVar1 - (int)puVar7 < 4) {
      uVar10 = 0;
    }
    else {
      puVar7 = (ushort *)(piVar9 + 2);
      *param_1 = puVar7;
      uVar10 = piVar9[1];
    }
    if (iVar2 != 0) {
      if (uVar6 <= uVar10) {
        return 0xbebbb1b7;
      }
      puVar11 = (undefined1 *)(uVar10 + param_2);
      iVar2 = iVar2 + -2;
      uVar12 = 0;
      uVar10 = 0x10000;
      iVar14 = param_4;
      do {
        if ((uint)(iVar1 - (int)puVar7) < 2) {
          return 0xbebbb1b7;
        }
        puVar8 = puVar7;
        if (uVar10 == 0x10000) {
          puVar8 = puVar7 + 1;
          uVar10 = 1;
          *param_1 = puVar8;
          uVar12 = (uint)*puVar7;
        }
        iVar13 = (param_2 + uVar6) - (int)puVar11;
        if (iVar13 < 2) {
          return 0xbebbb1b7;
        }
        if ((uVar10 & uVar12) == 0) {
          uVar5 = 0;
          if (0 < iVar1 - (int)puVar8) {
            *param_1 = (undefined1 *)((int)puVar8 + 1);
            uVar5 = (undefined1)*puVar8;
          }
          *puVar11 = uVar5;
          puVar4 = (undefined1 *)*param_1;
          if (param_1[1] - (int)puVar4 < 1) {
            uVar5 = 0;
          }
          else {
            *param_1 = puVar4 + 1;
            uVar5 = *puVar4;
          }
          puVar11[1] = uVar5;
          puVar11 = puVar11 + 2;
        }
        else {
          if (iVar1 - (int)puVar8 < 2) {
            iVar1 = 4;
            uVar3 = 0;
          }
          else {
            *param_1 = puVar8 + 1;
            param_4 = 0x3ffe;
            uVar3 = (*puVar8 & 0x1fff) << 1;
            iVar1 = (((int)(uint)*puVar8 >> 0xd) + 2) * 2;
            if ((uint)((int)puVar11 - param_2) < uVar3) {
              return 0xbebbb1b7;
            }
          }
          if (iVar13 < iVar1) {
            return 0xbebbb1b7;
          }
          av_memcpy_backptr(puVar11,uVar3,iVar1,param_4,iVar14);
          puVar11 = puVar11 + iVar1;
          param_4 = extraout_r3;
        }
        if (iVar2 == -1) {
          return 0;
        }
        uVar10 = uVar10 << 1;
        puVar7 = (ushort *)*param_1;
        iVar1 = param_1[1];
        iVar2 = iVar2 + -1;
      } while( true );
    }
  }
  if ((uVar6 == uVar10) || (uVar10 < uVar6)) {
    return 0;
  }
  return 0xbebbb1b7;
}
