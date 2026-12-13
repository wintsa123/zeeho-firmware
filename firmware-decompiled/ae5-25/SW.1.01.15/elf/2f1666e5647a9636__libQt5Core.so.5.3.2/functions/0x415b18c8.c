// 功能：功能未能确认；可见对 QString::QString 的调用。
// 名称：FUN_415b18c8
// 地址：0x415b18c8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QString * FUN_415b18c8(QString *param_1,undefined4 *param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  QString *pQVar3;
  undefined4 *local_1c;
  undefined4 uStack_18;

  puVar2 = (undefined4 *)*param_2;
  pQVar3 = param_1;
  local_1c = param_2;
  uStack_18 = param_3;
  iVar1 = FUN_415988a0(*puVar2);
  QString::QString(param_1,*(int *)(*(int *)param_2[1] + 4) +
                           iVar1 + *(int *)(*(int *)puVar2[1] + 4),0,*(int *)param_2[1],pQVar3);
  puVar2 = (undefined4 *)*param_2;
  local_1c = (undefined4 *)(*(int *)param_1 + *(int *)(*(int *)param_1 + 0xc));
  FUN_415b183e(*puVar2,&local_1c);
  FUN_414dac68(puVar2[1],&local_1c);
  FUN_414dac68(param_2[1],&local_1c);
  return param_1;
}
