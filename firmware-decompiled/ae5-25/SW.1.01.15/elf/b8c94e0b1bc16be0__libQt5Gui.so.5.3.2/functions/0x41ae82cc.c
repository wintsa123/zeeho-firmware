// 功能：功能未能确认；可见循环处理逻辑。
// 名称：FUN_41ae82cc
// 地址：0x41ae82cc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41ae82cc(int *param_1,QString *param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  QString *pQVar3;
  int iVar4;

  iVar2 = *param_1;
  iVar4 = *(int *)(iVar2 + 0xc);
  iVar1 = iVar4 - *(int *)(iVar2 + 8);
  if ((int)param_3 < 0) {
    param_3 = param_3 + iVar1;
    param_3 = param_3 & ~((int)param_3 >> 0x1f);
  }
  if ((int)param_3 < iVar1) {
    pQVar3 = (QString *)(iVar2 + 0x10 + ((param_3 - 1) + *(int *)(iVar2 + 8)) * 4);
    do {
      pQVar3 = pQVar3 + 4;
      if (pQVar3 == (QString *)(iVar2 + 0x10 + iVar4 * 4)) goto LAB_41ae82ea;
      iVar1 = operator==(pQVar3,param_2);
    } while (iVar1 == 0);
    iVar1 = (int)pQVar3 - (*param_1 + 0x10 + *(int *)(*param_1 + 8) * 4) >> 2;
  }
  else {
LAB_41ae82ea:
    iVar1 = -1;
  }
  return iVar1;
}
