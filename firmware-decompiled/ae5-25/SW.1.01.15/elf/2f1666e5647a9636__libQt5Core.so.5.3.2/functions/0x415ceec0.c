// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QMimeType::name、QHashData::detach_helper、FUN_414d5546、QHashData::free_helper、FUN_415d0e38，操作全局量 LAB_415d0cc8_1、LAB_415d0cb2_1，根据条件分支处理，读写参数对象字段。
// 名称：FUN_415ceec0
// 地址：0x415ceec0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415ceec0(int param_1,QMimeType *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  QHashData *this;
  int *piVar4;
  int local_28;
  int local_24 [2];

  QMimeType::name();
  if (1 < *(uint *)(*(QHashData **)(param_1 + 0x10) + 8)) {
    uVar1 = QHashData::detach_helper
                      (*(QHashData **)(param_1 + 0x10),
                       (_func_void_Node_ptr_void_ptr *)&LAB_415d0cc8_1,
                       (_func_void_Node_ptr *)&LAB_415d0cb2_1,0x10,4);
    iVar2 = FUN_414d5546(*(int *)(param_1 + 0x10) + 8);
    if (iVar2 == 0) {
      QHashData::free_helper(*(QHashData **)(param_1 + 0x10),(_func_void_Node_ptr *)&LAB_415d0cb2_1)
      ;
    }
    *(undefined4 *)(param_1 + 0x10) = uVar1;
  }
  piVar3 = (int *)FUN_415d0e38(param_1 + 0x10,&local_28,local_24);
  this = (QHashData *)*piVar3;
  if (this == *(QHashData **)(param_1 + 0x10)) {
    iVar2 = QHashData::willGrow(this);
    if (iVar2 != 0) {
      piVar3 = (int *)FUN_415d0e38(param_1 + 0x10,&local_28,local_24);
    }
    piVar4 = (int *)QHashData::allocateNode(*(QHashData **)(param_1 + 0x10),4);
    *piVar4 = *piVar3;
    piVar4[1] = local_24[0];
    piVar4[2] = local_28;
    FUN_414d5462();
    QMimeType::QMimeType((QMimeType *)(piVar4 + 3),param_2);
    iVar2 = *(int *)(param_1 + 0x10);
    *piVar3 = (int)piVar4;
    *(int *)(iVar2 + 0xc) = *(int *)(iVar2 + 0xc) + 1;
  }
  else {
    QMimeType::operator=((QMimeType *)(this + 0xc),param_2);
  }
  FUN_414d7bdc(&local_28);
  return;
}
