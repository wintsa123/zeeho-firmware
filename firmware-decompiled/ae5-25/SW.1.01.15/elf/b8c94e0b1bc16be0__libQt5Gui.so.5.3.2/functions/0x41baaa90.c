// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QDataStream::status、QDataStream::resetStatus、FUN_41baa610、QImage::QImage、FUN_41baa920，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41baaa90
// 地址：0x41baaa90
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

QDataStream * FUN_41baaa90(QDataStream *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  QDataStream *pQVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  uint local_48;
  int local_44;
  int local_40;
  int iStack_3c;
  int local_38 [5];

  iVar1 = QDataStream::status();
  uVar7 = 0;
  QDataStream::resetStatus();
  local_38[0] = *param_2;
  *param_2 = (int)&QHashData::shared_null;
  FUN_41baa610((QImage *)local_38);
  QDataStream::operator>>(param_1,&local_48);
  while ((uVar7 < local_48 && (iVar2 = QDataStream::status(), iVar2 == 0))) {
    uVar7 = uVar7 + 1;
    QImage::QImage((QImage *)local_38);
    pQVar3 = (QDataStream *)QDataStream::operator>>(param_1,(longlong *)&local_40);
    operator>>(pQVar3,(QImage *)local_38);
    FUN_41baa920(param_2);
    QHashData::willGrow((QHashData *)*param_2);
    piVar4 = (int *)FUN_41baa970(param_2,&local_40,&local_44);
    iVar2 = local_44;
    piVar5 = (int *)QHashData::allocateNode(*param_2);
    iVar6 = *piVar4;
    piVar5[1] = iVar2;
    *piVar5 = iVar6;
    piVar5[2] = local_40;
    piVar5[3] = iStack_3c;
    QImage::QImage((QImage *)(piVar5 + 4),(QImage *)local_38);
    iVar2 = *param_2;
    *piVar4 = (int)piVar5;
    *(int *)(iVar2 + 0xc) = *(int *)(iVar2 + 0xc) + 1;
    QImage::~QImage((QImage *)local_38);
  }
  iVar2 = QDataStream::status();
  if (iVar2 != 0) {
    local_38[0] = *param_2;
    *param_2 = (int)&QHashData::shared_null;
    FUN_41baa610((QImage *)local_38);
  }
  if (iVar1 != 0) {
    QDataStream::setStatus(param_1,iVar1);
  }
  return param_1;
}
