// 功能：功能未能确认；可见对 QString::QString 的调用。
// 名称：FUN_41567506
// 地址：0x41567506
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QString * FUN_41567506(QString *param_1,undefined4 *param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *local_14;
  undefined4 uStack_10;

  local_14 = param_2;
  uStack_10 = param_3;
  QString::QString(param_1,*(int *)(*(int *)param_2[1] + 4) + 1,0,*(int *)param_2[1],param_1);
  iVar1 = *(int *)param_1;
  local_14 = (undefined4 *)(iVar1 + *(int *)(iVar1 + 0xc) + 2);
  *(ushort *)(iVar1 + *(int *)(iVar1 + 0xc)) = (ushort)*(byte *)*param_2;
  FUN_414dac68(param_2[1],&local_14);
  return param_1;
}
