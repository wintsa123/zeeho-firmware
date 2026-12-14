// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_0002afa8、FUN_000228a4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0002aff2
// 地址：0x2aff2
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_0002aff2(int *param_1,QString *param_2,QString *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  QString *pQVar6;

  pQVar6 = param_2;
  FUN_0002afa8();
  bVar5 = true;
  iVar3 = 0;
  iVar2 = *(int *)(*param_1 + 0xc);
  iVar1 = *param_1 + 8;
  while (iVar4 = iVar2, iVar4 != 0) {
    iVar1 = operator<((QString *)(iVar4 + 0xc),param_2);
    if (iVar1 != 0) {
      iVar2 = *(int *)(iVar4 + 8);
    }
    else {
      iVar2 = *(int *)(iVar4 + 4);
      iVar3 = iVar4;
    }
    bVar5 = iVar1 == 0;
    iVar1 = iVar4;
  }
  if ((iVar3 == 0) || (iVar2 = operator<(param_2,(QString *)(iVar3 + 0xc)), iVar2 != 0)) {
    iVar3 = FUN_000228a4(*param_1,param_2,param_3,iVar1,bVar5,pQVar6);
  }
  else {
    QString::operator=((QString *)(iVar3 + 0x10),param_3);
    QString::operator=((QString *)(iVar3 + 0x14),param_3 + 4);
    QString::operator=((QString *)(iVar3 + 0x18),param_3 + 8);
  }
  return iVar3;
}
