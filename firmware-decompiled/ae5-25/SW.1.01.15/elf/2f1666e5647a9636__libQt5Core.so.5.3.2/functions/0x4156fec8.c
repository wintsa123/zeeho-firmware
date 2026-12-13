// 功能：功能未能确认；函数体调用了 FUN_4156fe40、FUN_4156f42e。
// 名称：FUN_4156fec8
// 地址：0x4156fec8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_4156fec8(int *param_1,QString *param_2,QVariant *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  QString *pQVar6;

  pQVar6 = param_2;
  FUN_4156fe40();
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
    iVar3 = FUN_4156f42e(*param_1,param_2,param_3,iVar1,bVar5,pQVar6);
  }
  else {
    QVariant::operator=((QVariant *)(iVar3 + 0x10),param_3);
  }
  return iVar3;
}
