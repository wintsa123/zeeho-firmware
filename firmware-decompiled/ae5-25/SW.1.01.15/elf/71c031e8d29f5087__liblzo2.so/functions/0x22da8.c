// 功能：实现 lzo_adler32：处理相关业务逻辑；操作全局量 LAB_00022e16、LAB_00022de2，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：lzo_adler32
// 地址：0x22da8
// 组件：liblzo2.so
// 反编译器：Ghidra 12.2

uint lzo_adler32(uint param_1,byte *param_2,uint param_3)

{
  uint uVar1;
  byte *pbVar2;
  uint uVar3;
  byte *pbVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  byte *pbVar19;
  uint uVar20;
  int iVar21;
  uint uVar22;

  if (param_2 == (byte *)0x0) {
    return 1;
  }
  uVar20 = param_1 & 0xffff;
  param_1 = param_1 >> 0x10;
  do {
    if (param_3 == 0) {
      return uVar20 | param_1 << 0x10;
    }
    if (param_3 < 0x15b0) {
      if (0xf < param_3) {
        uVar3 = 0;
        goto LAB_00022e16;
      }
      uVar1 = 0;
LAB_00022de2:
      pbVar4 = param_2 + param_3;
      pbVar2 = param_2;
      do {
        param_2 = pbVar2 + 1;
        uVar20 = uVar20 + *pbVar2;
        param_1 = param_1 + uVar20;
        pbVar2 = param_2;
      } while (param_2 != pbVar4);
      uVar3 = uVar1;
    }
    else {
      uVar3 = param_3 - 0x15b0;
      param_3 = 0x15b0;
LAB_00022e16:
      uVar22 = param_3 - 0x10;
      pbVar2 = param_2 + 0x10;
      do {
        pbVar19 = pbVar2 + 0x10;
        iVar5 = pbVar2[-0x10] + uVar20;
        iVar6 = (uint)pbVar2[-0xf] + iVar5;
        iVar7 = iVar6 + (uint)pbVar2[-0xe];
        iVar8 = iVar7 + (uint)pbVar2[-0xd];
        iVar9 = iVar8 + (uint)pbVar2[-0xc];
        iVar10 = iVar9 + (uint)pbVar2[-0xb];
        iVar11 = iVar10 + (uint)pbVar2[-10];
        iVar12 = iVar11 + (uint)pbVar2[-9];
        iVar13 = iVar12 + (uint)pbVar2[-8];
        iVar14 = iVar13 + (uint)pbVar2[-7];
        iVar15 = iVar14 + (uint)pbVar2[-6];
        iVar16 = iVar15 + (uint)pbVar2[-5];
        iVar17 = iVar16 + (uint)pbVar2[-4];
        iVar18 = iVar17 + (uint)pbVar2[-3];
        pbVar4 = pbVar2 + -1;
        iVar21 = (uint)pbVar2[-2] + iVar18;
        uVar20 = iVar21 + (uint)*pbVar4;
        param_1 = param_1 + iVar5 + iVar6 + iVar7 + iVar8 + iVar9 + iVar10 + iVar11 + iVar12 +
                            iVar13 + iVar14 + iVar15 + iVar16 + iVar17 + iVar18 + iVar21 + uVar20;
        pbVar2 = pbVar19;
      } while (param_2 + (uVar22 & 0xfffffff0) + 0x20 != pbVar19);
      param_3 = param_3 & 0xf;
      uVar1 = (uint)*pbVar4;
      if (param_3 != 0) {
        uVar1 = uVar3;
      }
      param_2 = param_2 + ((uVar22 >> 4) + 1) * 0x10;
      if (param_3 != 0) goto LAB_00022de2;
    }
    uVar20 = uVar20 % 0xfff1;
    param_1 = param_1 % 0xfff1;
    param_3 = uVar3;
  } while( true );
}
