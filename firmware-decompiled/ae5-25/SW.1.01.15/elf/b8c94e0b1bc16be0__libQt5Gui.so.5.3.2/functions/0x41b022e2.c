// 功能：功能未能确认；可见对 QString::QString、memcpy 的调用。
// 名称：FUN_41b022e2
// 地址：0x41b022e2
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

QString * FUN_41b022e2(QString *param_1,undefined4 *param_2)

{
  int iVar1;
  size_t __n;
  undefined4 *local_14;

  local_14 = param_2;
  QString::QString(param_1,*(int *)(*(int *)*param_2 + 4) + 8,0,*(int *)*param_2,param_1);
  local_14 = (undefined4 *)(*(int *)(*(int *)param_1 + 0xc) + *(int *)param_1);
  iVar1 = *(int *)*param_2;
  __n = *(int *)(iVar1 + 4) * 2;
  memcpy(local_14,(void *)(*(int *)(iVar1 + 0xc) + iVar1),__n);
  local_14 = (undefined4 *)((int)local_14 + __n);
  FUN_41afc3a4(param_2[1],&local_14);
  return param_1;
}
