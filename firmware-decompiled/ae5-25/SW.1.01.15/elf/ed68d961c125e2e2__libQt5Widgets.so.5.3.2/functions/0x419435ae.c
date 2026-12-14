// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4186dff2、FUN_419432e2、FUN_4193c748、QPersistentModelIndex::QPersistentModelIndex，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_419435ae
// 地址：0x419435ae
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_419435ae(int *param_1,int *param_2)

{
  int iVar1;
  QPersistentModelIndex *this;
  int iVar2;
  QPersistentModelIndex *pQVar3;
  undefined8 uVar4;

  iVar1 = FUN_4186dff2(*param_2);
  iVar2 = *param_2;
  if (iVar1 == 0) {
    if (*(char *)(iVar2 + 0xb) < '\0') {
      iVar1 = FUN_419432e2(*(uint *)(iVar2 + 8) & 0x7fffffff,0);
      *param_1 = iVar1;
      *(byte *)(iVar1 + 0xb) = *(byte *)(iVar1 + 0xb) | 0x80;
    }
    else {
      iVar1 = FUN_419432e2(*(undefined4 *)(iVar2 + 4),0);
      *param_1 = iVar1;
    }
    iVar1 = *param_1;
    if ((*(uint *)(iVar1 + 8) & 0x7fffffff) != 0) {
      iVar2 = *param_2;
      uVar4 = FUN_4193c748(iVar2,*(int *)(iVar2 + 0xc) + iVar2);
      this = (QPersistentModelIndex *)(*(int *)(iVar1 + 0xc) + iVar1);
      for (pQVar3 = (QPersistentModelIndex *)((ulonglong)uVar4 >> 0x20);
          (QPersistentModelIndex *)uVar4 != pQVar3; pQVar3 = pQVar3 + 4) {
        QPersistentModelIndex::QPersistentModelIndex(this,pQVar3);
        this = this + 4;
      }
      *(undefined4 *)(*param_1 + 4) = *(undefined4 *)(*param_2 + 4);
    }
  }
  else {
    *param_1 = iVar2;
  }
  return param_1;
}
