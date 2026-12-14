// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 QPersistentModelIndex::QPersistentModelIndex、QPersistentModelIndex::~QPersistentModelIndex、QArrayData::allocate、qBadAlloc、memcpy，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41580ed8
// 地址：0x41580ed8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41580ed8(int *param_1,uint param_2,uint param_3,undefined4 param_4)

{
  QPersistentModelIndex *pQVar1;
  QPersistentModelIndex *pQVar2;
  uint uVar3;
  int iVar4;
  undefined1 *puVar5;
  int iVar6;
  QPersistentModelIndex *pQVar7;
  size_t __n;
  int iVar8;
  uint uVar9;
  QPersistentModelIndex *pQVar10;
  uint uVar11;

  puVar5 = (undefined1 *)*param_1;
  uVar11 = *(uint *)puVar5;
  if (param_3 == 0) {
    puVar5 = QArrayData::shared_null;
  }
  else if (((*(uint *)((int)puVar5 + 8) & 0x7fffffff) == param_3) && (uVar11 < 2)) {
    pQVar2 = (QPersistentModelIndex *)
             (*(uint *)((int)puVar5 + 0xc) + *(uint *)((int)puVar5 + 4) * 4 + (int)puVar5);
    pQVar10 = (QPersistentModelIndex *)(*(uint *)((int)puVar5 + 0xc) + param_2 * 4 + (int)puVar5);
    if ((int)*(uint *)((int)puVar5 + 4) < (int)param_2) {
      for (; pQVar2 != pQVar10; pQVar2 = pQVar2 + 4) {
        QPersistentModelIndex::QPersistentModelIndex(pQVar2);
      }
    }
    else {
      for (; pQVar2 != pQVar10; pQVar10 = pQVar10 + 4) {
        QPersistentModelIndex::~QPersistentModelIndex(pQVar10);
      }
    }
    *(uint *)((int)puVar5 + 4) = param_2;
  }
  else {
    puVar5 = (undefined1 *)QArrayData::allocate(4,4,param_3,param_4,param_1,param_2,param_3);
    if ((uint *)puVar5 == (uint *)0x0) {
      qBadAlloc();
    }
    iVar6 = *param_1;
    *(uint *)((int)puVar5 + 4) = param_2;
    uVar3 = *(uint *)(iVar6 + 4);
    pQVar10 = (QPersistentModelIndex *)(*(uint *)((int)puVar5 + 0xc) + (int)puVar5);
    pQVar2 = (QPersistentModelIndex *)(iVar6 + *(int *)(iVar6 + 0xc));
    if ((int)param_2 <= (int)uVar3) {
      uVar3 = param_2;
    }
    pQVar7 = (QPersistentModelIndex *)(iVar6 + *(int *)(iVar6 + 0xc) + uVar3 * 4);
    if (uVar11 < 2) {
      __n = (int)pQVar7 - (int)pQVar2;
      pQVar7 = pQVar10 + __n;
      memcpy(pQVar10,pQVar2,__n);
      iVar4 = *param_1;
      iVar6 = *(int *)(iVar4 + 4);
      pQVar10 = pQVar7;
      if ((int)param_2 < iVar6) {
        iVar8 = *(int *)(iVar4 + 0xc);
        for (pQVar2 = (QPersistentModelIndex *)(iVar8 + param_2 * 4 + iVar4);
            pQVar2 != (QPersistentModelIndex *)(iVar8 + iVar6 * 4 + iVar4); pQVar2 = pQVar2 + 4) {
          QPersistentModelIndex::~QPersistentModelIndex(pQVar2);
        }
      }
    }
    else {
      for (; pQVar2 != pQVar7; pQVar2 = pQVar2 + 4) {
        pQVar1 = pQVar10 + 4;
        QPersistentModelIndex::QPersistentModelIndex(pQVar10,pQVar2);
        pQVar10 = pQVar1;
      }
    }
    if (*(int *)(*param_1 + 4) < (int)param_2) {
      uVar3 = *(uint *)((int)puVar5 + 4);
      uVar9 = *(uint *)((int)puVar5 + 0xc);
      for (; pQVar10 != (QPersistentModelIndex *)(uVar9 + uVar3 * 4 + (int)puVar5);
          pQVar10 = pQVar10 + 4) {
        QPersistentModelIndex::QPersistentModelIndex(pQVar10);
      }
    }
    *(byte *)((int)puVar5 + 0xb) =
         *(byte *)((int)puVar5 + 0xb) & 0x7f | *(byte *)(*param_1 + 0xb) & 0x80;
  }
  if ((uint *)*param_1 != (uint *)puVar5) {
    iVar6 = FUN_414d5546();
    if (iVar6 == 0) {
      if ((param_3 == 0) || (1 < uVar11)) {
        FUN_4157daa6();
      }
      else {
        QArrayData::deallocate((QArrayData *)*param_1,4,4);
      }
    }
    *param_1 = (int)puVar5;
  }
  return;
}
