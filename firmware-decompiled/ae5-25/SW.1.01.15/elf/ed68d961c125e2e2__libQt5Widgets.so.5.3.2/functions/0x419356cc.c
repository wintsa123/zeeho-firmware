// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_419355d4、FUN_41935382、QPersistentModelIndex::~QPersistentModelIndex、QHashData::freeNode、QHashData::rehash，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_419356cc
// 地址：0x419356cc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_419356cc(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  iVar4 = 0;
  if (*(int *)(*param_1 + 0xc) != 0) {
    FUN_419355d4();
    iVar4 = *(int *)(*param_1 + 0xc);
    piVar1 = (int *)FUN_41935382(param_1,param_2,0,*param_1,param_4);
    if (*piVar1 != *param_1) {
      do {
        iVar5 = *(int *)*piVar1;
        if (*param_1 == iVar5) {
          iVar2 = 0;
        }
        else {
          iVar2 = QPersistentModelIndex::operator==
                            ((QPersistentModelIndex *)(iVar5 + 8),
                             (QPersistentModelIndex *)((int *)*piVar1 + 2));
        }
        QPersistentModelIndex::~QPersistentModelIndex((QPersistentModelIndex *)(*piVar1 + 8));
        QHashData::freeNode((void *)*param_1);
        *piVar1 = iVar5;
        iVar5 = *param_1;
        iVar3 = *(int *)(iVar5 + 0xc) + -1;
        *(int *)(iVar5 + 0xc) = iVar3;
      } while (iVar2 != 0);
      if ((iVar3 <= *(int *)(iVar5 + 0x18) >> 3) &&
         (*(short *)(iVar5 + 0x14) < *(short *)(iVar5 + 0x16))) {
        QHashData::rehash(iVar5);
      }
    }
    iVar4 = iVar4 - *(int *)(*param_1 + 0xc);
  }
  return iVar4;
}
