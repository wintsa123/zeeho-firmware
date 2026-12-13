// 功能：功能未能确认；可见对 kstrndup、__kmalloc 的调用。
// 名称：argv_split
// 地址：0xc052e1e8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 * argv_split(undefined4 param_1,undefined4 param_2,int *param_3)

{
  byte bVar1;
  byte bVar2;
  byte *pbVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  byte *pbVar7;
  uint uVar8;
  int iVar9;
  undefined4 *puVar10;

  pbVar3 = (byte *)kstrndup(param_2,0x3fffff,param_1);
  if (pbVar3 == (byte *)0x0) {
    puVar10 = (undefined4 *)0x0;
  }
  else {
    uVar8 = (uint)*pbVar3;
    if (uVar8 == 0) {
      iVar4 = 8;
      iVar9 = 0;
    }
    else {
      iVar9 = 0;
      bVar2 = 1;
      pbVar7 = pbVar3;
      do {
        if (((&DAT_c06e3e60)[uVar8] & 0x20) == 0) {
          if (bVar2 != 0) {
            iVar9 = iVar9 + 1;
            bVar2 = (&DAT_c06e3e60)[uVar8] & 0x20;
          }
        }
        else {
          bVar2 = 1;
        }
        pbVar7 = pbVar7 + 1;
        uVar8 = (uint)*pbVar7;
      } while (uVar8 != 0);
      iVar4 = (iVar9 + 2) * 4;
    }
    puVar5 = (undefined4 *)__kmalloc(iVar4,param_1);
    if (puVar5 == (undefined4 *)0x0) {
      kfree(pbVar3);
      puVar10 = (undefined4 *)0x0;
    }
    else {
      puVar10 = puVar5 + 1;
      *puVar5 = pbVar3;
      uVar8 = (uint)*pbVar3;
      if (uVar8 == 0) {
        puVar5 = puVar10;
      }
      else {
        bVar2 = 1;
        puVar6 = puVar10;
        do {
          bVar1 = (&DAT_c06e3e60)[uVar8];
          puVar5 = puVar6;
          if ((bVar1 & 0x20) == 0) {
            if (bVar2 != 0) {
              puVar5 = puVar6 + 1;
              *puVar6 = pbVar3;
              bVar2 = bVar1 & 0x20;
            }
          }
          else {
            *pbVar3 = 0;
            bVar2 = 1;
          }
          pbVar3 = pbVar3 + 1;
          uVar8 = (uint)*pbVar3;
          puVar6 = puVar5;
        } while (uVar8 != 0);
      }
      *puVar5 = 0;
      if (param_3 != (int *)0x0) {
        *param_3 = iVar9;
      }
    }
  }
  return puVar10;
}
