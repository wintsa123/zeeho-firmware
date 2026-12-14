// 功能：初始化 KMP 文本搜索算法：校验 flags 与模式参数，__kmalloc 分配配置结构并复制模式串，mmiocpy 构建前缀失效表，返回配置指针或 -EINVAL/-ENOMEM。
// 名称：kmp_init
// 地址：0xc05429e0
// 组件：Linux
// 反编译器：Ghidra 12.2

uint kmp_init(void *param_1,uint param_2,uint param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  byte *pbVar3;
  uint uVar4;
  byte bVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int *piVar9;
  byte *pbVar10;
  int *piVar11;

  uVar1 = __kmalloc(param_2 * 5 + 0x18,param_3 | 0x8000);
  if (uVar1 == 0) {
    uVar1 = 0xfffffff4;
  }
  else if (uVar1 < 0xfffff001) {
    uVar6 = param_4 & 2;
    *(uint *)(uVar1 + 4) = param_4;
    piVar11 = (int *)(uVar1 + 0x18);
    *(uint *)(uVar1 + 0x14) = param_2;
    if (param_2 < 2) {
      *(int **)(uVar1 + 0x10) = piVar11 + param_2;
      if (uVar6 != 0) {
        if (param_2 == 0) {
          return uVar1;
        }
        goto LAB_c0542ae2;
      }
    }
    else {
      uVar8 = (uint)*(byte *)((int)param_1 + 1);
      pbVar10 = (byte *)((int)param_1 + 2);
      iVar7 = 0;
      piVar9 = piVar11;
      while( true ) {
        uVar4 = (uint)*(byte *)((int)param_1 + iVar7);
        if (uVar6 != 0) {
          if ((int)((uint)(byte)(&DAT_c06e3e60)[uVar4] << 0x1e) < 0) {
            uVar4 = uVar4 - 0x20 & 0xff;
          }
          if ((int)((uint)(byte)(&DAT_c06e3e60)[uVar8] << 0x1e) < 0) {
            uVar8 = uVar8 - 0x20 & 0xff;
          }
        }
        if (uVar8 == uVar4) {
          iVar7 = iVar7 + 1;
        }
        piVar9 = piVar9 + 1;
        *piVar9 = iVar7;
        if ((byte *)((int)param_1 + param_2) == pbVar10) break;
        uVar8 = (uint)*pbVar10;
        for (; iVar7 != 0; iVar7 = piVar11[iVar7 + 0x3fffffff]) {
          uVar4 = (uint)*(byte *)((int)param_1 + iVar7);
          if (uVar6 == 0) {
LAB_c0542ab2:
            uVar2 = uVar8;
          }
          else {
            if (((&DAT_c06e3e60)[uVar4] & 2) != 0) {
              uVar4 = uVar4 - 0x20 & 0xff;
            }
            uVar2 = uVar8 - 0x20 & 0xff;
            if (((&DAT_c06e3e60)[uVar8] & 2) == 0) goto LAB_c0542ab2;
          }
          if (uVar2 == uVar4) break;
        }
        pbVar10 = pbVar10 + 1;
      }
      *(int **)(uVar1 + 0x10) = piVar11 + param_2;
      if (uVar6 != 0) {
LAB_c0542ae2:
        pbVar10 = (byte *)((int)param_1 + -1);
        uVar6 = 0;
        do {
          pbVar10 = pbVar10 + 1;
          bVar5 = *pbVar10;
          pbVar3 = (byte *)(*(int *)(uVar1 + 0x10) + uVar6);
          uVar6 = uVar6 + 1;
          if ((int)((uint)(byte)(&DAT_c06e3e60)[bVar5] << 0x1e) < 0) {
            bVar5 = bVar5 - 0x20;
          }
          *pbVar3 = bVar5;
        } while (uVar6 < param_2);
        return uVar1;
      }
    }
    mmiocpy(piVar11 + param_2,param_1,param_2);
    return uVar1;
  }
  return uVar1;
}
