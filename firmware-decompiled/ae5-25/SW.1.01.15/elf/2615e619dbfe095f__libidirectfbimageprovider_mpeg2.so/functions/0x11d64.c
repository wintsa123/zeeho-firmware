// 功能：实现 MPEG2_Flush_Buffer：复制、移动或整理数据；调用 MPEG2_Fill_Buffer，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：MPEG2_Flush_Buffer
// 地址：0x11d64
// 组件：libidirectfbimageprovider_mpeg2.so
// 反编译器：Ghidra 12.2

void MPEG2_Flush_Buffer(int param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  byte *pbVar4;
  byte *pbVar6;
  byte *pbVar5;
  int iVar7;
  int iVar8;
  uint uVar9;

  iVar8 = *(int *)(param_1 + 0xea0) - param_2;
  *(int *)(param_1 + 0xea0) = iVar8;
  uVar2 = *(int *)(param_1 + 0xe98) << (param_2 & 0xff);
  *(uint *)(param_1 + 0xe98) = uVar2;
  if (iVar8 < 0x19) {
    pbVar4 = *(byte **)(param_1 + 0xe84);
    if (pbVar4 < (byte *)(param_1 + 0xe80)) {
      uVar3 = 0x18 - iVar8;
      uVar9 = uVar3 >> 3;
      pbVar6 = pbVar4;
      do {
        pbVar5 = pbVar6 + 1;
        *(byte **)(param_1 + 0xe84) = pbVar5;
        uVar1 = uVar3 & 0xff;
        uVar3 = uVar3 - 8;
        uVar2 = uVar2 | (uint)*pbVar6 << uVar1;
        *(uint *)(param_1 + 0xe98) = uVar2;
        pbVar6 = pbVar5;
      } while (pbVar5 != pbVar4 + uVar9 + 1);
      iVar8 = iVar8 + 8 + uVar9 * 8;
    }
    else {
      iVar7 = iVar8;
      do {
        if ((byte *)(param_1 + 0xe84) <= pbVar4) {
          MPEG2_Fill_Buffer(param_1);
          pbVar4 = *(byte **)(param_1 + 0xe84);
          uVar2 = *(uint *)(param_1 + 0xe98);
        }
        *(byte **)(param_1 + 0xe84) = pbVar4 + 1;
        uVar3 = 0x18 - iVar7;
        iVar7 = iVar7 + 8;
        uVar2 = uVar2 | (uint)*pbVar4 << (uVar3 & 0xff);
        *(uint *)(param_1 + 0xe98) = uVar2;
        pbVar4 = pbVar4 + 1;
      } while (iVar7 < 0x19);
      iVar8 = iVar8 + 8 + (0x18U - iVar8 & 0xfffffff8);
    }
    *(int *)(param_1 + 0xea0) = iVar8;
  }
  return;
}
