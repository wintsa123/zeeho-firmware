// 功能：功能未能确认；可见对 QMimeType::QMimeType 的调用。
// 名称：FUN_415d052c
// 地址：0x415d052c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QMimeType * FUN_415d052c(QMimeType *param_1,int param_2,undefined4 param_3)

{
  int *piVar1;

  FUN_415cfa9a(param_2);
  if (*(char *)(param_2 + 0x18) == '\0') {
    FUN_415d0354(param_2);
  }
  piVar1 = (int *)FUN_415131c8(param_2 + 0x14,param_3,0);
  if (*piVar1 == *(int *)(param_2 + 0x14)) {
    QMimeType::QMimeType(param_1);
  }
  else {
    FUN_415cee82(param_1,param_3);
  }
  return param_1;
}
