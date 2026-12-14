// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；操作全局量 LAB_41922528，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41922508
// 地址：0x41922508
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41922508(int *param_1,QString *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  QString *pQVar3;
  QString *pQVar4;

  iVar2 = *param_1;
  iVar1 = *(int *)(iVar2 + 4);
  if (param_3 < 0) {
    param_3 = param_3 + iVar1;
  }
  else {
    if (param_3 < iVar1) goto LAB_41922528;
    param_3 = iVar1 + -1;
  }
  if (param_3 < 0) {
    return -1;
  }
LAB_41922528:
  pQVar4 = (QString *)(iVar2 + *(int *)(iVar2 + 0xc));
  pQVar3 = (QString *)(iVar2 + *(int *)(iVar2 + 0xc) + (param_3 + 1) * 4);
  do {
    if (pQVar3 == pQVar4) {
      return -1;
    }
    pQVar3 = pQVar3 + -4;
    iVar1 = operator==(pQVar3,param_2);
  } while (iVar1 == 0);
  return (int)pQVar3 - (int)pQVar4 >> 2;
}
