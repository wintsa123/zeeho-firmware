// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QMetaMethod::parameterTypes、qDBusParametersForMethod、FUN_00022ef4、FUN_00022f3c、QListData::dispose，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_00037f20
// 地址：0x37f20
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_00037f20(undefined4 param_1,QVector *param_2,QString *param_3)

{
  QVector *pQVar1;
  undefined4 uVar2;
  int iVar3;
  Data *pDVar4;
  Data *pDVar5;
  QVector *local_1c;
  QString *pQStack_18;

  local_1c = param_2;
  pQStack_18 = param_3;
  QMetaMethod::parameterTypes();
  uVar2 = qDBusParametersForMethod((QList *)&local_1c,param_2,param_3);
  iVar3 = FUN_00022ef4(local_1c);
  pQVar1 = local_1c;
  if (iVar3 == 0) {
    pDVar5 = (Data *)(local_1c + *(int *)(local_1c + 8) * 4 + 0x10);
    pDVar4 = (Data *)(local_1c + *(int *)(local_1c + 0xc) * 4 + 0x10);
    while (pDVar5 != pDVar4) {
      pDVar4 = pDVar4 + -4;
      FUN_00022f3c(pDVar4);
    }
    QListData::dispose((Data *)pQVar1);
  }
  return uVar2;
}
