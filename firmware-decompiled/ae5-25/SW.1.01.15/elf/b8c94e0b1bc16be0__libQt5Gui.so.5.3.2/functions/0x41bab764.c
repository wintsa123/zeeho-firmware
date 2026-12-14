// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QDataStream::status、QDataStream::resetStatus、FUN_41baa5e0、QPixmap::QPixmap、FUN_41baab84，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41bab764
// 地址：0x41bab764
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

QDataStream * FUN_41bab764(QDataStream *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  QDataStream *pQVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  uint local_50;
  int local_4c;
  int local_48;
  int iStack_44;
  int local_40 [7];

  iVar1 = QDataStream::status();
  uVar7 = 0;
  QDataStream::resetStatus();
  local_40[0] = *param_2;
  *param_2 = (int)&QHashData::shared_null;
  FUN_41baa5e0((QPixmap *)local_40);
  QDataStream::operator>>(param_1,&local_50);
  while ((uVar7 < local_50 && (iVar2 = QDataStream::status(), iVar2 == 0))) {
    uVar7 = uVar7 + 1;
    QPixmap::QPixmap((QPixmap *)local_40);
    pQVar3 = (QDataStream *)QDataStream::operator>>(param_1,(longlong *)&local_48);
    operator>>(pQVar3,(QPixmap *)local_40);
    FUN_41baab84(param_2);
    QHashData::willGrow((QHashData *)*param_2);
    piVar4 = (int *)FUN_41baabd4(param_2,&local_48,&local_4c);
    iVar2 = local_4c;
    piVar5 = (int *)QHashData::allocateNode(*param_2);
    iVar6 = *piVar4;
    piVar5[1] = iVar2;
    *piVar5 = iVar6;
    piVar5[2] = local_48;
    piVar5[3] = iStack_44;
    QPixmap::QPixmap((QPixmap *)(piVar5 + 4),(QPixmap *)local_40);
    iVar2 = *param_2;
    *piVar4 = (int)piVar5;
    *(int *)(iVar2 + 0xc) = *(int *)(iVar2 + 0xc) + 1;
    QPixmap::~QPixmap((QPixmap *)local_40);
  }
  iVar2 = QDataStream::status();
  if (iVar2 != 0) {
    local_40[0] = *param_2;
    *param_2 = (int)&QHashData::shared_null;
    FUN_41baa5e0((QPixmap *)local_40);
  }
  if (iVar1 != 0) {
    QDataStream::setStatus(param_1,iVar1);
  }
  return param_1;
}
