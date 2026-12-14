// 功能：实现 avpriv_split_xiph_headers：复制、移动或整理数据；操作全局量 LAB_003e4cc4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：avpriv_split_xiph_headers
// 地址：0x3e4c5c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4
avpriv_split_xiph_headers
          (ushort *param_1,int param_2,uint param_3,undefined4 *param_4,uint *param_5)

{
  ushort uVar1;
  byte *pbVar2;
  uint uVar3;
  int iVar4;
  ushort *puVar5;
  ushort *puVar6;
  uint uVar7;
  byte *pbVar8;
  uint uVar9;
  uint *puVar10;
  uint *puVar11;

  if ((param_2 < 6) || (uVar7 = (*param_1 & 0xff) << 8 | (uint)(*param_1 >> 8), uVar7 != param_3)) {
    if ((param_2 - 3U < 0x7ffffdfd) && ((char)*param_1 == '\x02')) {
      pbVar2 = (byte *)((int)param_1 + 1);
      iVar4 = 3;
      puVar11 = param_5 + -1;
      do {
        puVar11[1] = 0;
        puVar10 = puVar11 + 1;
        if (iVar4 < param_2) {
          uVar7 = 0;
          do {
            pbVar8 = pbVar2;
            uVar9 = (uint)*pbVar8;
            pbVar2 = pbVar8;
            if (uVar9 != 0xff) goto LAB_003e4cc4;
            iVar4 = iVar4 + 0x100;
            uVar7 = uVar7 + 0xff;
            *puVar10 = uVar7;
            pbVar2 = pbVar8 + 1;
          } while (iVar4 < param_2);
          uVar9 = (uint)pbVar8[1];
        }
        else {
          uVar9 = (uint)*pbVar2;
          uVar7 = 0;
        }
LAB_003e4cc4:
        *puVar10 = uVar7 + uVar9;
        iVar4 = iVar4 + (uint)*pbVar2;
        if (param_2 < iVar4) {
          return 0xffffffff;
        }
        pbVar2 = pbVar2 + 1;
        if (param_5 == puVar11) {
          uVar7 = *param_5;
          uVar9 = param_5[1];
          param_5[2] = param_2 - iVar4;
          *param_4 = pbVar2;
          param_4[1] = pbVar2 + uVar7;
          param_4[2] = pbVar2 + uVar7 + uVar9;
          return 0;
        }
        puVar11 = puVar10;
      } while( true );
    }
  }
  else {
    *param_5 = uVar7;
    *param_4 = param_1 + 1;
    if (5 < (int)(param_2 - uVar7)) {
      puVar5 = (ushort *)((int)(param_1 + 1) + uVar7);
      puVar6 = puVar5 + 1;
      uVar1 = *puVar5;
      uVar9 = (uVar1 & 0xff) << 8 | (uint)(uVar1 >> 8);
      param_5[1] = uVar9;
      param_4[1] = puVar6;
      if ((int)(uVar7 + 6) <= (int)(param_2 - uVar9)) {
        puVar6 = (ushort *)((int)puVar6 + uVar9);
        uVar1 = *puVar6;
        uVar3 = (uVar1 & 0xff) << 8 | (uint)(uVar1 >> 8);
        param_5[2] = uVar3;
        param_4[2] = puVar6 + 1;
        if ((int)(uVar7 + 6 + uVar9) <= (int)(param_2 - uVar3)) {
          return 0;
        }
      }
    }
  }
  return 0xffffffff;
}
