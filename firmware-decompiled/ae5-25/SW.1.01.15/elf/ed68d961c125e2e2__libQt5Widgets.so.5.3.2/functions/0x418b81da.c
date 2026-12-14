// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_418b6760、FUN_418b66f6、QHashData::willGrow、FUN_418b4f3c、QHashData::allocateNode，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_418b81da
// 地址：0x418b81da
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QHashData * FUN_418b81da(int *param_1,int *param_2)

{
  int *piVar1;
  QHashData *pQVar2;
  int iVar3;
  int *piVar4;
  int local_64;
  undefined1 auStack_60 [68];

  FUN_418b6760();
  piVar1 = (int *)FUN_418b66f6(param_1,param_2,&local_64);
  pQVar2 = (QHashData *)*piVar1;
  if (pQVar2 == (QHashData *)*param_1) {
    iVar3 = QHashData::willGrow(pQVar2);
    if (iVar3 != 0) {
      piVar1 = (int *)FUN_418b66f6(param_1,param_2,&local_64);
    }
    FUN_418b4f3c(auStack_60);
    piVar4 = (int *)QHashData::allocateNode(*param_1);
    *piVar4 = *piVar1;
    piVar4[1] = local_64;
    iVar3 = param_2[1];
    pQVar2 = (QHashData *)(piVar4 + 4);
    piVar4[2] = *param_2;
    piVar4[3] = iVar3;
    FUN_418b59a0(pQVar2,auStack_60);
    iVar3 = *param_1;
    *piVar1 = (int)piVar4;
    *(int *)(iVar3 + 0xc) = *(int *)(iVar3 + 0xc) + 1;
    FUN_418b80d8(auStack_60);
  }
  else {
    pQVar2 = pQVar2 + 0x10;
  }
  return pQVar2;
}
