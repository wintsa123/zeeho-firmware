// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001d284
// 地址：0x1d284
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

void FUN_0001d284(uint *param_1,int param_2)

{
  uint uVar1;
  byte bVar2;
  byte *pbVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  byte *pbVar7;
  byte *pbVar8;
  bool bVar9;

  bVar2 = *(byte *)((int)param_1 + 9);
  if (bVar2 < 8) {
    uVar5 = *param_1;
    if (bVar2 == 2) {
      pbVar7 = (byte *)(param_2 + (uVar5 - 1 >> 2));
      pbVar3 = (byte *)(param_2 + (uVar5 - 1));
      uVar4 = (~(uVar5 + 3) & 3) << 1;
      pbVar8 = pbVar3 + -uVar5;
      for (; pbVar8 != pbVar3; pbVar3 = pbVar3 + -1) {
        bVar2 = *pbVar7;
        bVar9 = uVar4 == 6;
        if (bVar9) {
          pbVar7 = pbVar7 + -1;
        }
        uVar1 = uVar4 & 0xff;
        if (!bVar9) {
          uVar4 = uVar4 + 2;
        }
        if (bVar9) {
          uVar4 = 0;
        }
        *pbVar3 = (byte)((int)(uint)bVar2 >> uVar1) & 3;
      }
    }
    else if (bVar2 == 4) {
      pbVar8 = (byte *)(param_2 + (uVar5 - 1 >> 1));
      pbVar7 = (byte *)(param_2 + (uVar5 - 1));
      pbVar3 = pbVar7;
      if ((uVar5 & 1) == 0) {
        iVar6 = 0;
      }
      else {
        iVar6 = 4;
      }
      while (pbVar3 != pbVar7 + -uVar5) {
        *pbVar3 = (byte)((int)(uint)*pbVar8 >> iVar6) & 0xf;
        if (iVar6 == 0) {
          iVar6 = 4;
          pbVar3 = pbVar3 + -1;
        }
        else {
          pbVar8 = pbVar8 + -1;
          iVar6 = 0;
          pbVar3 = pbVar3 + -1;
        }
      }
    }
    else if (bVar2 == 1) {
      pbVar7 = (byte *)(param_2 + (uVar5 - 1 >> 3));
      pbVar3 = (byte *)(param_2 + (uVar5 - 1));
      pbVar8 = pbVar3 + -uVar5;
      uVar4 = ~(uVar5 + 7) & 7;
      for (; pbVar8 != pbVar3; pbVar3 = pbVar3 + -1) {
        bVar2 = *pbVar7;
        bVar9 = uVar4 == 7;
        if (bVar9) {
          pbVar7 = pbVar7 + -1;
        }
        uVar1 = uVar4 & 0xff;
        if (!bVar9) {
          uVar4 = uVar4 + 1;
        }
        if (bVar9) {
          uVar4 = 0;
        }
        *pbVar3 = (byte)((int)(uint)bVar2 >> uVar1) & 1;
      }
    }
    *(undefined1 *)((int)param_1 + 9) = 8;
    *(byte *)((int)param_1 + 0xb) = *(byte *)((int)param_1 + 10) << 3;
    param_1[1] = *(byte *)((int)param_1 + 10) * uVar5;
  }
  return;
}
