// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_415a99ce、FUN_415a9ae8、FUN_415a99ba、operator_delete、QListData::remove，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_415a96a8
// 地址：0x415a96a8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415a96a8(int param_1,QString *param_2)

{
  QString *pQVar1;
  int iVar2;
  uint *puVar3;
  int iVar4;
  void *pvVar5;
  QListData *this;

  this = (QListData *)(param_1 + 0x40);
  iVar4 = 0;
  while( true ) {
    if (*(int *)(*(int *)(param_1 + 0x40) + 0xc) - *(int *)(*(int *)(param_1 + 0x40) + 8) <= iVar4)
    {
      return;
    }
    pQVar1 = (QString *)FUN_415a99ce(this,iVar4);
    iVar2 = operator==(pQVar1,param_2);
    if (iVar2 != 0) break;
    iVar4 = iVar4 + 1;
  }
  puVar3 = *(uint **)(param_1 + 0x40);
  if ((int)(puVar3[3] - puVar3[2]) <= iVar4) {
    return;
  }
  if (1 < *puVar3) {
    FUN_415a9ae8(this,puVar3[1]);
  }
  pvVar5 = *(void **)(*(int *)(param_1 + 0x40) +
                      (*(int *)(*(int *)(param_1 + 0x40) + 8) + iVar4) * 4 + 0x10);
  if (pvVar5 != (void *)0x0) {
    FUN_415a99ba(pvVar5);
    operator_delete(pvVar5);
  }
  QListData::remove(this,iVar4);
  return;
}
