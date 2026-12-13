// 功能：功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。
// 名称：thunk_FUN_00021d8c
// 地址：0x21da6
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

bool thunk_FUN_00021d8c(int *param_1)

{
  bool bVar1;
  int iVar2;

  do {
    ExclusiveAccess(param_1);
    iVar2 = *param_1;
    bVar1 = (bool)hasExclusiveAccess(param_1);
  } while (!bVar1);
  *param_1 = iVar2 + -1;
  return iVar2 + -1 != 0;
}
