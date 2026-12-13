// 功能：功能未能确认；可见调用方 QtPrivate::QStringList_sort。
// 名称：FUN_41513224
// 地址：0x41513224
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41513224(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  QString *pQVar4;
  undefined4 local_14;

  pQVar4 = (QString *)*param_1;
  local_14 = *(undefined4 *)pQVar4;
  *(undefined1 **)pQVar4 = QArrayData::shared_null;
  while( true ) {
    pQVar4 = pQVar4 + -4;
    iVar1 = operator<((QString *)&local_14,pQVar4);
    puVar3 = (undefined4 *)*param_1;
    uVar2 = *puVar3;
    if (iVar1 == 0) break;
    *puVar3 = *(undefined4 *)pQVar4;
    *(undefined4 *)pQVar4 = uVar2;
    *param_1 = pQVar4;
  }
  *puVar3 = local_14;
  local_14 = uVar2;
  FUN_414d7bdc((QString *)&local_14);
  return;
}
