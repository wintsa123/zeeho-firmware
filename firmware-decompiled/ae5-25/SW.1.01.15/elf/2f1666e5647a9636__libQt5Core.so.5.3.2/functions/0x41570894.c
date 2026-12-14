// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41570848、FUN_4156f72a、QMapDataBase::createNode、FUN_414d5462、FUN_414d7bbc，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41570894
// 地址：0x41570894
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QMapNodeBase * FUN_41570894(int *param_1,QString *param_2)

{
  QMapNodeBase *pQVar1;
  int iVar2;
  QMapNodeBase *pQVar3;
  QMapNodeBase *pQVar4;
  QMapNodeBase *pQVar5;
  bool bVar6;
  undefined1 *local_24 [2];

  FUN_41570848();
  pQVar1 = (QMapNodeBase *)FUN_4156f72a(*param_1,param_2);
  if (pQVar1 == (QMapNodeBase *)0x0) {
    local_24[0] = QArrayData::shared_null;
    FUN_41570848(param_1);
    bVar6 = true;
    pQVar3 = *(QMapNodeBase **)(*param_1 + 0xc);
    pQVar5 = (QMapNodeBase *)(*param_1 + 8);
    while (pQVar4 = pQVar3, pQVar4 != (QMapNodeBase *)0x0) {
      iVar2 = operator<((QString *)(pQVar4 + 0xc),param_2);
      if (iVar2 != 0) {
        pQVar3 = *(QMapNodeBase **)(pQVar4 + 8);
      }
      else {
        pQVar3 = *(QMapNodeBase **)(pQVar4 + 4);
        pQVar1 = pQVar4;
      }
      bVar6 = iVar2 == 0;
      pQVar5 = pQVar4;
    }
    if ((pQVar1 == (QMapNodeBase *)0x0) ||
       (iVar2 = operator<(param_2,(QString *)(pQVar1 + 0xc)), iVar2 != 0)) {
      pQVar1 = (QMapNodeBase *)
               QMapDataBase::createNode((QMapDataBase *)*param_1,0x14,4,pQVar5,bVar6);
      *(undefined4 *)(pQVar1 + 0xc) = *(undefined4 *)param_2;
      FUN_414d5462();
      *(undefined1 **)(pQVar1 + 0x10) = local_24[0];
      FUN_414d5462();
    }
    else {
      QByteArray::operator=((QByteArray *)(pQVar1 + 0x10),(QByteArray *)local_24);
    }
    FUN_414d7bbc((QByteArray *)local_24);
  }
  return pQVar1 + 0x10;
}
