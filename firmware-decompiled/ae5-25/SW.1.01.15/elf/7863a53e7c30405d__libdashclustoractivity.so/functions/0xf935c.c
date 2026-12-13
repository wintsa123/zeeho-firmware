// 功能：析构 WifiStaInfo 对象。
// 名称：~WifiStaInfo
// 地址：0xf935c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* WifiControl::WifiStaInfo::~WifiStaInfo() */

WifiStaInfo * __thiscall WifiControl::WifiStaInfo::~WifiStaInfo(WifiStaInfo *this)

{
  int iVar1;
  QString *this_00;
  Data *pDVar2;

  QString::~QString((QString *)(this + 0x1c));
  QString::~QString((QString *)(this + 0x14));
  iVar1 = QtPrivate::RefCount::deref(*(RefCount **)(this + 0x10));
  if (iVar1 == 0) {
    pDVar2 = *(Data **)(this + 0x10);
    iVar1 = *(int *)(pDVar2 + 8);
    this_00 = (QString *)(pDVar2 + *(int *)(pDVar2 + 0xc) * 4 + 0x10);
    while ((QString *)(pDVar2 + iVar1 * 4 + 0x10) != this_00) {
      this_00 = this_00 + -4;
      QString::~QString(this_00);
    }
    QListData::dispose(pDVar2);
  }
  QString::~QString((QString *)(this + 0xc));
  QString::~QString((QString *)(this + 8));
  QString::~QString((QString *)this);
  return this;
}
