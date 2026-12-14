// 功能：实现 lzo2a_decompress：处理相关业务逻辑；操作全局量 LAB_0002272a、LAB_000226ca，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：lzo2a_decompress
// 地址：0x226b8
// 组件：liblzo2.so
// 反编译器：Ghidra 12.2

undefined4 lzo2a_decompress(byte *param_1,int param_2,byte *param_3,int *param_4)

{
  byte bVar1;
  undefined4 uVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte *pbVar5;
  uint uVar6;
  uint uVar7;
  byte *pbVar8;
  uint uVar9;
  int iVar10;
  byte *pbVar11;
  byte *pbVar12;
  uint uVar13;

  pbVar12 = param_1 + param_2;
  uVar6 = 0;
  uVar13 = 0;
  pbVar11 = param_3;
  do {
    if (uVar6 != 0) goto LAB_0002272a;
LAB_000226ca:
    pbVar8 = param_1 + 1;
    uVar13 = uVar13 | *param_1;
    if ((uVar13 & 1) != 0) {
      uVar9 = uVar13 >> 1;
      if ((uVar13 & 2) == 0) {
        uVar13 = uVar13 >> 2;
        uVar7 = 6;
        goto LAB_000227c4;
      }
      uVar7 = 6;
LAB_000226ee:
      param_1 = pbVar8 + 2;
      uVar13 = uVar9 >> 1;
      uVar6 = (uint)(*pbVar8 >> 5);
      pbVar3 = pbVar11 + -(*pbVar8 & 0x1f | (uint)pbVar8[1] << 5);
      if (uVar6 == 0) {
        iVar10 = 9;
        bVar1 = pbVar8[2];
        while (bVar1 == 0) {
          param_1 = param_1 + 1;
          iVar10 = iVar10 + 0xff;
          bVar1 = *param_1;
        }
        param_1 = param_1 + 1;
        iVar10 = iVar10 + (uint)bVar1;
      }
      else {
        if (pbVar11 == pbVar3) {
          *param_4 = (int)pbVar11 - (int)param_3;
          if (pbVar12 == param_1) {
            uVar2 = 0;
          }
          else if (param_1 < pbVar12) {
            uVar2 = 0xfffffff8;
          }
          else {
            uVar2 = 0xfffffffc;
          }
          return uVar2;
        }
        iVar10 = uVar6 + 2;
      }
      pbVar8 = pbVar11 + -1;
      pbVar5 = pbVar3;
      do {
        pbVar4 = pbVar5 + 1;
        pbVar8 = pbVar8 + 1;
        *pbVar8 = *pbVar5;
        pbVar5 = pbVar4;
      } while (pbVar4 != pbVar3 + iVar10);
      pbVar11 = pbVar11 + iVar10;
      uVar6 = uVar7;
      do {
        if (uVar6 == 0) goto LAB_000226ca;
LAB_0002272a:
        pbVar8 = param_1;
        if ((uVar13 & 1) == 0) {
          uVar6 = uVar6 - 1;
          goto LAB_00022782;
        }
        uVar9 = uVar13 >> 1;
        if (uVar6 == 1) {
          pbVar8 = param_1 + 1;
          uVar9 = uVar9 | *param_1;
          if ((int)(uVar9 << 0x1f) < 0) goto code_r0x0002274c;
          uVar13 = uVar9 >> 1;
          uVar6 = 5;
        }
        else {
          uVar7 = uVar6 - 2;
          if ((int)(uVar9 << 0x1f) < 0) goto LAB_000226ee;
          uVar13 = uVar13 >> 2;
          if (uVar7 < 2) {
            pbVar8 = param_1 + 1;
            uVar6 = uVar6 + 4;
            uVar13 = uVar13 | (uint)*param_1 << (uVar7 & 0xff);
          }
          else {
LAB_000227c4:
            uVar6 = uVar7 - 2;
          }
        }
        param_1 = pbVar8 + 1;
        bVar1 = *pbVar8;
        iVar10 = (uVar13 & 3) + 2;
        uVar13 = uVar13 >> 2;
        pbVar8 = pbVar11 + -1;
        pbVar3 = pbVar11 + ~(uint)bVar1;
        do {
          pbVar5 = pbVar3 + 1;
          pbVar8 = pbVar8 + 1;
          *pbVar8 = *pbVar3;
          pbVar3 = pbVar5;
        } while (pbVar5 != pbVar11 + ~(uint)bVar1 + iVar10);
        pbVar11 = pbVar11 + iVar10;
      } while( true );
    }
    uVar6 = 7;
LAB_00022782:
    uVar13 = uVar13 >> 1;
    param_1 = pbVar8 + 1;
    *pbVar11 = *pbVar8;
    pbVar11 = pbVar11 + 1;
  } while( true );
code_r0x0002274c:
  uVar7 = 7;
  goto LAB_000226ee;
}
