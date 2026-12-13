// 功能：SetupRearFilter：更新 FilterPage。
// 名称：updateFilterPage
// 地址：0x92ebc
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupRearFilter::updateFilterPage() */

void __thiscall SetupRearFilter::updateFilterPage(SetupRearFilter *this)

{
  QSharedPointer *pQVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  QString *pQVar5;
  undefined4 local_24;
  int local_20 [2];

  pQVar1 = (QSharedPointer *)
           QList<QSharedPointer<_FilterInfo>>::at
                     ((QList<QSharedPointer<_FilterInfo>> *)(this + 0x44),*(int *)(this + 0x30));
  QSharedPointer<_FilterInfo>::QSharedPointer((QSharedPointer<_FilterInfo> *)local_20,pQVar1);
  if (local_20[0] != 0) {
    local_24 = *(undefined4 *)(this + 0x38);
    *(undefined4 **)(this + 0x38) = &QListData::shared_null;
    QList<int>::~QList((QList<int> *)&local_24);
    getSlopeList((QList<int> *)&local_24,this,*(undefined4 *)(local_20[0] + 0xc));
    uVar4 = *(undefined4 *)(this + 0x38);
    *(undefined4 *)(this + 0x38) = local_24;
    local_24 = uVar4;
    QList<int>::~QList((QList<int> *)&local_24);
    iVar2 = QList<int>::indexOf((QList<int> *)(this + 0x38),(int *)(local_20[0] + 0x10),0);
    if (iVar2 < 0) {
      *(undefined4 *)(this + 0x34) = 0;
      puVar3 = (undefined4 *)QList<int>::first();
      *(undefined4 *)(local_20[0] + 0x10) = *puVar3;
    }
    else {
      *(int *)(this + 0x34) = iVar2;
    }
    QLabel::setText(*(QString **)(*(int *)(this + 0x20) + 0x24));
    pQVar5 = *(QString **)(*(int *)(this + 0x20) + 0x50);
    getTypeDispStr((QList<int> *)&local_24,this,*(undefined4 *)(local_20[0] + 8));
    QLabel::setText(pQVar5);
    QString::~QString((QString *)&local_24);
    pQVar5 = *(QString **)(*(int *)(this + 0x20) + 0x6c);
    getMethodDispStr((QList<int> *)&local_24,this,*(undefined4 *)(local_20[0] + 0xc));
    QLabel::setText(pQVar5);
    QString::~QString((QString *)&local_24);
    pQVar5 = *(QString **)(*(int *)(this + 0x20) + 0x8c);
    QString::number((int)&local_24,*(int *)(local_20[0] + 0x10));
    QLabel::setText(pQVar5);
    QString::~QString((QString *)&local_24);
    pQVar5 = *(QString **)(*(int *)(this + 0x20) + 0xa8);
    QString::number((int)&local_24,*(int *)(local_20[0] + 0x14));
    QLabel::setText(pQVar5);
    QString::~QString((QString *)&local_24);
    SetupFilterArea::updateFilterArea
              (*(SetupFilterArea **)(this + 0x2c),*(undefined4 *)(local_20[0] + 8),
               (QList<int> *)(this + 0x38),*(undefined4 *)(local_20[0] + 0x10),
               *(undefined4 *)(local_20[0] + 0x1c),*(undefined4 *)(local_20[0] + 0x18));
  }
  QSharedPointer<_FilterInfo>::~QSharedPointer((QSharedPointer<_FilterInfo> *)local_20);
  return;
}
