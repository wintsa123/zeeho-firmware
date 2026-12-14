// 功能：SetupRearFilter::clickMethod：切换滤波方法（Linkwitz/Butterworth，字段 +0xc 取反 0↔1），重新生成可选斜率列表并通知滤波区域更新斜率比例；若当前斜率不在新列表中则取列表首项，更新方法与斜率标签并调用 SetupFilterArea::setSlope 和 exeFilter 应用。
// 名称：clickMethod
// 地址：0x92da4
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupRearFilter::clickMethod(QString) */

void SetupRearFilter::clickMethod(SetupRearFilter *param_1)

{
  QSharedPointer *pQVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  QString *pQVar5;
  undefined4 local_24;
  int local_20 [3];

  pQVar1 = (QSharedPointer *)
           QList<QSharedPointer<_FilterInfo>>::at
                     ((QList<QSharedPointer<_FilterInfo>> *)(param_1 + 0x44),
                      *(int *)(param_1 + 0x30));
  QSharedPointer<_FilterInfo>::QSharedPointer((QSharedPointer<_FilterInfo> *)local_20,pQVar1);
  if (local_20[0] != 0) {
    *(uint *)(local_20[0] + 0xc) = (uint)(*(int *)(local_20[0] + 0xc) == 0);
    local_24 = *(undefined4 *)(param_1 + 0x38);
    *(undefined4 **)(param_1 + 0x38) = &QListData::shared_null;
    QList<int>::~QList((QList<int> *)&local_24);
    getSlopeList((QList<int> *)&local_24,param_1,*(undefined4 *)(local_20[0] + 0xc));
    uVar3 = *(undefined4 *)(param_1 + 0x38);
    *(undefined4 *)(param_1 + 0x38) = local_24;
    local_24 = uVar3;
    QList<int>::~QList((QList<int> *)&local_24);
    SetupFilterArea::updateMethodSlopeRatio
              (*(SetupFilterArea **)(param_1 + 0x2c),(QList *)(param_1 + 0x38));
    iVar2 = *(int *)(param_1 + 0x38);
    piVar4 = (int *)(iVar2 + 0x10 + *(int *)(iVar2 + 0xc) * 4);
    do {
      if ((int *)(iVar2 + 0x10 + *(int *)(iVar2 + 8) * 4) == piVar4) {
        *(undefined4 *)(param_1 + 0x34) = 0;
        piVar4 = (int *)QList<int>::first();
        iVar2 = *piVar4;
        *(int *)(local_20[0] + 0x10) = iVar2;
        pQVar5 = *(QString **)(*(int *)(param_1 + 0x20) + 0x8c);
        QString::number((int)&local_24,iVar2);
        QLabel::setText(pQVar5);
        QString::~QString((QString *)&local_24);
        SetupFilterArea::setSlope
                  (*(SetupFilterArea **)(param_1 + 0x2c),*(int *)(local_20[0] + 0x10));
        goto LAB_00092e3e;
      }
      piVar4 = piVar4 + -1;
    } while (*piVar4 != *(int *)(local_20[0] + 0x10));
    uVar3 = QList<int>::indexOf((QList<int> *)(param_1 + 0x38),(int *)(local_20[0] + 0x10),0);
    *(undefined4 *)(param_1 + 0x34) = uVar3;
LAB_00092e3e:
    pQVar5 = *(QString **)(*(int *)(param_1 + 0x20) + 0x6c);
    getMethodDispStr((QList<int> *)&local_24,param_1,*(undefined4 *)(local_20[0] + 0xc));
    QLabel::setText(pQVar5);
    QString::~QString((QString *)&local_24);
    exeFilter(param_1);
  }
  QSharedPointer<_FilterInfo>::~QSharedPointer((QSharedPointer<_FilterInfo> *)local_20);
  return;
}
