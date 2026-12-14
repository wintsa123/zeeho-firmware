// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QDataStream::status、QDataStream::resetStatus、FUN_41b258c6、FUN_41b25c2e、FUN_41b25098，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41b25c78
// 地址：0x41b25c78
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

QDataStream * FUN_41b25c78(QDataStream *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  QDataStream *pQVar3;
  int iVar4;
  bool bVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint local_40;
  int local_3c;
  int local_38 [2];
  undefined4 local_30;

  iVar1 = QDataStream::status();
  uVar8 = 0;
  QDataStream::resetStatus();
  local_38[0] = *param_2;
  *param_2 = (int)&QMapDataBase::shared_null;
  FUN_41b258c6((QVariant *)local_38);
  QDataStream::operator>>(param_1,(int *)&local_40);
  FUN_41b25c2e(param_2);
  while ((uVar8 < local_40 && (iVar2 = QDataStream::status(), iVar2 == 0))) {
    local_30 = 0x80000000;
    local_38[0] = iVar2;
    pQVar3 = (QDataStream *)QDataStream::operator>>(param_1,&local_3c);
    operator>>(pQVar3,(QVariant *)local_38);
    FUN_41b25c2e(param_2);
    iVar4 = *param_2;
    bVar5 = true;
    iVar2 = *(int *)(iVar4 + 0xc);
    iVar7 = iVar4 + 8;
    while (iVar6 = iVar2, iVar6 != 0) {
      bVar5 = local_3c <= *(int *)(iVar6 + 0xc);
      if (bVar5) {
        iVar2 = *(int *)(iVar6 + 4);
      }
      else {
        iVar2 = *(int *)(iVar6 + 8);
      }
      iVar7 = iVar6;
    }
    uVar8 = uVar8 + 1;
    FUN_41b25098(iVar4,&local_3c,(QVariant *)local_38,iVar7,bVar5);
    QVariant::~QVariant((QVariant *)local_38);
  }
  iVar2 = QDataStream::status();
  if (iVar2 != 0) {
    local_38[0] = *param_2;
    *param_2 = (int)&QMapDataBase::shared_null;
    FUN_41b258c6((QVariant *)local_38);
  }
  if (iVar1 != 0) {
    QDataStream::setStatus(param_1,iVar1);
  }
  return param_1;
}
