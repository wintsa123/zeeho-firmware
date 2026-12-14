// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 block、QListData::detach、FUN_41519246、FUN_414d5546、QListData::dispose，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_4151c0ec
// 地址：0x4151c0ec
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x4151c142) */

QListData * FUN_4151c0ec(QListData *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  Data *pDVar1;
  undefined4 *puVar2;
  int iVar3;
  QMapNodeBase *this;
  undefined4 uVar4;

  iVar3 = *param_2;
  *(undefined1 **)param_1 = QListData::shared_null;
  if ((int)0 < *(int *)(iVar3 + 4)) {
    pDVar1 = (Data *)QListData::detach(param_1,*(int *)(iVar3 + 4));
    iVar3 = *(int *)param_1;
    FUN_41519246(iVar3 + 0x10 + *(int *)(iVar3 + 8) * 4,iVar3 + 0x10 + *(int *)(iVar3 + 0xc) * 4,
                 0x415e26bc);
    iVar3 = FUN_414d5546(pDVar1);
    if (iVar3 == 0) {
      QListData::dispose(pDVar1);
    }
  }
  if (*(int *)(*param_2 + 0xc) != 0) {
    for (this = *(QMapNodeBase **)(*param_2 + 0x14); this != (QMapNodeBase *)(*param_2 + 8);
        this = (QMapNodeBase *)QMapNodeBase::nextNode(this)) {
      if (**(uint **)param_1 < 2) {
        uVar4 = *(undefined4 *)(this + 0xc);
        puVar2 = (undefined4 *)QListData::append(param_1);
        *puVar2 = uVar4;
      }
      else {
        puVar2 = (undefined4 *)FUN_414d8f70(param_1,0x7fffffff,1,**(uint **)param_1,param_4);
        *puVar2 = *(undefined4 *)(this + 0xc);
      }
    }
  }
  return param_1;
}
