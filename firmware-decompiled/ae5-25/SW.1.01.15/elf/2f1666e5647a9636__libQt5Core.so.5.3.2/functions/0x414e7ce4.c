// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QHashData::detach_helper、FUN_414d5546、QHashData::free_helper、FUN_414e7c9e、QHashData::rehash，操作全局量 LAB_414e77d8_1、LAB_414e77d2_1，根据条件分支处理，读写参数对象字段。
// 名称：FUN_414e7ce4
// 地址：0x414e7ce4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QHashData * FUN_414e7ce4(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  QHashData *pQVar4;
  int *piVar5;
  int local_28;
  undefined1 *local_24 [2];

  if (1 < *(uint *)((QHashData *)*param_1 + 8)) {
    iVar1 = QHashData::detach_helper
                      ((QHashData *)*param_1,(_func_void_Node_ptr_void_ptr *)&LAB_414e77d8_1,
                       (_func_void_Node_ptr *)&LAB_414e77d2_1,0x10,4);
    iVar2 = FUN_414d5546(*param_1 + 8);
    if (iVar2 == 0) {
      QHashData::free_helper((QHashData *)*param_1,(_func_void_Node_ptr *)&LAB_414e77d2_1);
    }
    *param_1 = iVar1;
  }
  piVar3 = (int *)FUN_414e7c9e(param_1,param_2,&local_28);
  pQVar4 = (QHashData *)*piVar3;
  if (pQVar4 == (QHashData *)*param_1) {
    if (*(int *)(pQVar4 + 0x18) <= *(int *)(pQVar4 + 0xc)) {
      QHashData::rehash(pQVar4,*(short *)(pQVar4 + 0x16) + 1);
      piVar3 = (int *)FUN_414e7c9e(param_1,param_2,&local_28);
    }
    local_24[0] = QListData::shared_null;
    piVar5 = (int *)QHashData::allocateNode((QHashData *)*param_1,4);
    *piVar5 = *piVar3;
    piVar5[1] = local_28;
    pQVar4 = (QHashData *)(piVar5 + 3);
    piVar5[2] = *param_2;
    FUN_414e5ca0(pQVar4,local_24);
    iVar1 = *param_1;
    *piVar3 = (int)piVar5;
    *(int *)(iVar1 + 0xc) = *(int *)(iVar1 + 0xc) + 1;
    FUN_414dac86(local_24);
  }
  else {
    pQVar4 = pQVar4 + 0xc;
  }
  return pQVar4;
}
