// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_0001f3dc、QArrayData::allocate、QVariant::QVariant，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001f3f2
// 地址：0x1f3f2
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_0001f3f2(int *param_1,int *param_2)

{
  int iVar1;
  QVariant *this;
  QVariant *pQVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  iVar1 = FUN_0001f3dc(*param_2);
  iVar3 = *param_2;
  if (iVar1 == 0) {
    if (*(char *)(iVar3 + 0xb) < '\0') {
      iVar1 = QArrayData::allocate(0x10,8,*(uint *)(iVar3 + 8) & 0x7fffffff,0);
      *param_1 = iVar1;
      *(byte *)(iVar1 + 0xb) = *(byte *)(iVar1 + 0xb) | 0x80;
    }
    else {
      iVar1 = QArrayData::allocate(0x10,8,*(undefined4 *)(iVar3 + 4),0);
      *param_1 = iVar1;
    }
    iVar1 = *param_1;
    if ((*(uint *)(iVar1 + 8) & 0x7fffffff) != 0) {
      iVar4 = *param_2;
      iVar3 = *(int *)(iVar4 + 4);
      iVar5 = *(int *)(iVar4 + 0xc);
      this = (QVariant *)(iVar1 + *(int *)(iVar1 + 0xc));
      for (pQVar2 = (QVariant *)(iVar4 + iVar5);
          pQVar2 != (QVariant *)(iVar5 + iVar3 * 0x10 + iVar4); pQVar2 = pQVar2 + 0x10) {
        QVariant::QVariant(this,pQVar2);
        this = this + 0x10;
      }
      *(undefined4 *)(*param_1 + 4) = *(undefined4 *)(*param_2 + 4);
    }
  }
  else {
    *param_1 = iVar3;
  }
  return param_1;
}
