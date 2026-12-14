// 功能：实现 UTF8Toisolat1：处理相关业务逻辑；操作全局量 LAB_0002e7b0，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：UTF8Toisolat1
// 地址：0x2e772
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int UTF8Toisolat1(undefined1 *param_1,int *param_2,byte *param_3,int *param_4)

{
  int iVar1;
  byte *pbVar2;
  undefined1 *puVar3;
  uint uVar4;
  int iVar5;
  byte *pbVar6;
  byte *pbVar7;
  byte *pbVar8;

  if (((param_1 == (undefined1 *)0x0) || (param_2 == (int *)0x0)) || (param_4 == (int *)0x0)) {
    iVar1 = -1;
  }
  else if (param_3 == (byte *)0x0) {
    *param_2 = 0;
    *param_4 = 0;
    iVar1 = 0;
  }
  else {
    pbVar8 = param_3 + *param_4;
    iVar1 = *param_2;
    pbVar2 = param_3;
    puVar3 = param_1;
    while (pbVar2 < pbVar8) {
      uVar4 = (uint)*pbVar2;
      if (uVar4 < 0x80) {
        iVar5 = 0;
      }
      else {
        if (uVar4 < 0xc0) goto LAB_0002e7b0;
        if (uVar4 < 0xe0) {
          uVar4 = uVar4 & 0x1f;
          iVar5 = 1;
        }
        else if (uVar4 < 0xf0) {
          uVar4 = uVar4 & 0xf;
          iVar5 = 2;
        }
        else {
          if (0xf7 < uVar4) goto LAB_0002e7b0;
          uVar4 = uVar4 & 7;
          iVar5 = 3;
        }
      }
      if ((int)pbVar8 - (int)(pbVar2 + 1) < iVar5) break;
      pbVar7 = pbVar2 + 1;
      while (pbVar6 = pbVar2 + iVar5 + 1, pbVar7 != pbVar2 + iVar5 + 1) {
        if (pbVar7 == pbVar8) {
          pbVar6 = pbVar8;
          break;
        }
        if ((*pbVar7 & 0xc0) != 0x80) goto LAB_0002e7b0;
        uVar4 = *pbVar7 & 0x3f | uVar4 << 6;
        pbVar7 = pbVar7 + 1;
      }
      if (0xff < uVar4) {
LAB_0002e7b0:
        *param_2 = (int)puVar3 - (int)param_1;
        *param_4 = (int)pbVar2 - (int)param_3;
        return -2;
      }
      if (param_1 + iVar1 <= puVar3) break;
      *puVar3 = (char)uVar4;
      pbVar2 = pbVar6;
      puVar3 = puVar3 + 1;
    }
    *param_2 = (int)puVar3 - (int)param_1;
    *param_4 = (int)pbVar2 - (int)param_3;
    iVar1 = *param_2;
  }
  return iVar1;
}
