// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_000f6590、LAB_00030b6c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00030b00
// 地址：0x30b00
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int FUN_00030b00(byte *param_1,int *param_2,ushort *param_3,uint *param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  byte *pbVar5;
  byte *pbVar6;
  ushort *puVar7;
  byte *pbVar8;
  ushort *puVar9;
  ushort *puVar10;

  uVar2 = *param_4;
  uVar3 = uVar2 & 1;
  if ((int)uVar2 < 0) {
    uVar3 = -uVar3;
  }
  pbVar8 = param_1 + *param_2;
  if (uVar3 == 1) {
    uVar2 = uVar2 - 1;
    *param_4 = uVar2;
  }
  iVar1 = DAT_000f6590;
  puVar7 = (ushort *)((uVar2 - ((int)uVar2 >> 0x1f) & 0xfffffffe) + (int)param_3);
  if (param_3 < puVar7) {
    pbVar6 = param_1;
    puVar9 = param_3;
LAB_00030b6c:
    do {
      if (iVar1 == 0) {
        uVar2 = (uint)*puVar9;
        if ((uVar2 & 0xfc00) == 0xd800) goto LAB_00030b80;
LAB_00030b5a:
        puVar10 = puVar9 + 1;
        if (pbVar8 <= pbVar6) break;
        if (0x7f < uVar2) {
          if (uVar2 < 0x800) {
            uVar3 = 0;
            *pbVar6 = (byte)(uVar2 >> 6) | 0xc0;
          }
          else {
            uVar3 = 6;
            *pbVar6 = (byte)(uVar2 >> 0xc) | 0xe0;
          }
          goto LAB_00030bb8;
        }
        *pbVar6 = (byte)uVar2;
      }
      else {
        uVar3 = (*puVar9 & 0xff) << 8;
        uVar2 = uVar3 | *puVar9 >> 8;
        if ((uVar3 & 0xfc00) != 0xd800) goto LAB_00030b5a;
LAB_00030b80:
        puVar10 = puVar9 + 1;
        if (puVar7 <= puVar10) {
LAB_00030c00:
          *param_2 = (int)pbVar6 - (int)param_1;
          *param_4 = (int)puVar9 - (int)param_3;
          return -2;
        }
        if (iVar1 == 0) {
          uVar4 = (uint)*puVar10;
          uVar3 = uVar4;
        }
        else {
          uVar3 = (*puVar10 & 0xff) << 8;
          uVar4 = uVar3 | *puVar10 >> 8;
        }
        if ((uVar3 & 0xfc00) != 0xdc00) goto LAB_00030c00;
        puVar10 = puVar9 + 2;
        if (pbVar8 <= pbVar6) break;
        uVar2 = ((uVar2 & 0x3ff) << 10 | uVar4 & 0x3ff) + 0x10000;
        uVar3 = 0xc;
        *pbVar6 = (byte)(uVar2 >> 0x12) | 0xf0;
LAB_00030bb8:
        pbVar5 = pbVar6 + 1;
        if (pbVar6 + 1 < pbVar8) {
          do {
            uVar4 = uVar3 & 0xff;
            uVar3 = uVar3 - 6;
            pbVar6 = pbVar5 + 1;
            *pbVar5 = (byte)(uVar2 >> uVar4) & 0x3f | 0x80;
            pbVar5 = pbVar6;
          } while (pbVar6 < pbVar8 && -1 < (int)uVar3);
          puVar9 = puVar10;
          if (puVar7 <= puVar10) break;
          goto LAB_00030b6c;
        }
      }
      pbVar6 = pbVar6 + 1;
      puVar9 = puVar10;
    } while (puVar10 < puVar7);
    iVar1 = (int)pbVar6 - (int)param_1;
    uVar3 = (int)puVar9 - (int)param_3;
  }
  else {
    uVar3 = 0;
    iVar1 = 0;
  }
  *param_2 = iVar1;
  *param_4 = uVar3;
  return *param_2;
}
