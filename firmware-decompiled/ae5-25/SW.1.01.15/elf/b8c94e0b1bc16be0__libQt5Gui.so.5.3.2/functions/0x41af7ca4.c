// 功能：功能未能确认；可见对 qstrcmp 的调用。
// 名称：FUN_41af7ca4
// 地址：0x41af7ca4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41af7ca4(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  QByteArray *pQVar4;
  undefined4 local_14;

  pQVar4 = (QByteArray *)*param_1;
  local_14 = *(undefined4 *)pQVar4;
  *(undefined4 **)pQVar4 = &QArrayData::shared_null;
  while( true ) {
    pQVar4 = pQVar4 + -4;
    iVar1 = qstrcmp((QByteArray *)&local_14,pQVar4);
    puVar3 = (undefined4 *)*param_1;
    uVar2 = *puVar3;
    if (-1 < iVar1) break;
    *puVar3 = *(undefined4 *)pQVar4;
    *(undefined4 *)pQVar4 = uVar2;
    *param_1 = pQVar4;
  }
  *puVar3 = local_14;
  local_14 = uVar2;
  FUN_41adc2cc((QByteArray *)&local_14);
  return;
}
