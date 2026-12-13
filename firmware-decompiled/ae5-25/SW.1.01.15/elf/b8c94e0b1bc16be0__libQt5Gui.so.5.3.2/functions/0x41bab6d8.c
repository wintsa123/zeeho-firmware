// 功能：功能未能确认；可见对 QHashData::willGrow、QPixmap::QPixmap 的调用。
// 名称：FUN_41bab6d8
// 地址：0x41bab6d8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

QHashData * FUN_41bab6d8(int *param_1,int *param_2)

{
  int *piVar1;
  QHashData *pQVar2;
  int iVar3;
  int *piVar4;
  int local_3c;
  QPixmap aQStack_38 [28];

  FUN_41baab84();
  piVar1 = (int *)FUN_41baabd4(param_1,param_2,&local_3c);
  pQVar2 = (QHashData *)*piVar1;
  if (pQVar2 == (QHashData *)*param_1) {
    iVar3 = QHashData::willGrow(pQVar2);
    if (iVar3 != 0) {
      piVar1 = (int *)FUN_41baabd4(param_1,param_2,&local_3c);
    }
    QPixmap::QPixmap(aQStack_38);
    piVar4 = (int *)QHashData::allocateNode(*param_1);
    *piVar4 = *piVar1;
    piVar4[1] = local_3c;
    iVar3 = param_2[1];
    pQVar2 = (QHashData *)(piVar4 + 4);
    piVar4[2] = *param_2;
    piVar4[3] = iVar3;
    QPixmap::QPixmap((QPixmap *)pQVar2,aQStack_38);
    iVar3 = *param_1;
    *piVar1 = (int)piVar4;
    *(int *)(iVar3 + 0xc) = *(int *)(iVar3 + 0xc) + 1;
    QPixmap::~QPixmap(aQStack_38);
  }
  else {
    pQVar2 = pQVar2 + 0x10;
  }
  return pQVar2;
}
