// 功能：功能未能确认；可见对 qstrcmp 的调用。
// 名称：FUN_41ae3434
// 地址：0x41ae3434
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

bool FUN_41ae3434(QByteArray *param_1,char *param_2)

{
  int iVar1;

  if (param_2 == (char *)0x0) {
    iVar1 = *(int *)(*(int *)param_1 + 4);
  }
  else {
    iVar1 = qstrcmp(param_1,param_2);
  }
  return iVar1 == 0;
}
