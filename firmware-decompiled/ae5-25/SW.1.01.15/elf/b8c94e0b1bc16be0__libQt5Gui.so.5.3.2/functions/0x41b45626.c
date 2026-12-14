// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 qstrcmp、FUN_41adc2cc，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41b45626
// 地址：0x41b45626
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b45626(undefined4 *param_1)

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
