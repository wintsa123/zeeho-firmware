// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QListData::detach、FUN_41593be4、FUN_414d5546、QListData::dispose，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41594ee4
// 地址：0x41594ee4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41594ee4(QListData *param_1,uint *param_2)

{
  uint *puVar1;
  Data *pDVar2;
  uint *puVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint *puVar7;
  uint uVar8;
  int iVar9;

  puVar1 = *(uint **)param_1;
  uVar4 = puVar1[2];
  if (0 < (int)(puVar1[3] - uVar4)) {
    puVar3 = puVar1 + uVar4 + 4;
    do {
      puVar7 = puVar3;
      if (puVar1 + puVar1[3] + 4 == puVar7) {
        return 0;
      }
      uVar8 = *param_2;
      puVar3 = puVar7 + 1;
    } while (*puVar7 != uVar8);
    iVar5 = (int)puVar7 - (int)(puVar1 + uVar4 + 4);
    if (iVar5 != -4) {
      if (1 < *puVar1) {
        pDVar2 = (Data *)QListData::detach(param_1,puVar1[1]);
        iVar6 = *(int *)param_1;
        FUN_41593be4(iVar6 + 0x10 + *(int *)(iVar6 + 8) * 4,iVar6 + 0x10 + *(int *)(iVar6 + 0xc) * 4
                     ,puVar1 + uVar4 + 4);
        iVar6 = FUN_414d5546(pDVar2);
        if (iVar6 == 0) {
          QListData::dispose(pDVar2);
        }
      }
      iVar9 = *(int *)param_1;
      iVar6 = *(int *)(iVar9 + 0xc);
      puVar7 = (uint *)(iVar9 + 0x10 + (*(int *)(iVar9 + 8) + (iVar5 >> 2)) * 4);
      puVar3 = (uint *)(iVar9 + 0x10 + iVar6 * 4);
      puVar1 = puVar7;
      while (puVar7 = puVar7 + 1, puVar3 != puVar7) {
        if (*puVar7 != uVar8) {
          *puVar1 = *puVar7;
          puVar1 = puVar1 + 1;
        }
      }
      iVar5 = (int)puVar3 - (int)puVar1 >> 2;
      *(int *)(iVar9 + 0xc) = iVar6 - iVar5;
      return iVar5;
    }
  }
  return 0;
}
