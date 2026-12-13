// 功能：QPagedPaintDevice：设置 PageSizeMM。
// 名称：setPageSizeMM
// 地址：0x41b75fba
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPagedPaintDevice::setPageSizeMM(QSizeF const&) */

void __thiscall QPagedPaintDevice::setPageSizeMM(QPagedPaintDevice *this,QSizeF *param_1)

{
  bool bVar1;
  int iVar2;
  QArrayData *local_28;
  QPageSize aQStack_24 [4];
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;

  iVar2 = *(int *)(this + 0xc);
  local_28 = (QArrayData *)&QArrayData::shared_null;
  QPageSize::QPageSize(aQStack_24,param_1,0,&local_28,0);
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  local_14 = 0;
  QPageLayout::setPageSize((QPageLayout *)(iVar2 + 4),aQStack_24,(QMarginsF *)&local_20);
  QPageSize::~QPageSize(aQStack_24);
  if (*(int *)local_28 != 0) {
    if (*(int *)local_28 == -1) {
      return;
    }
    do {
      ExclusiveAccess(local_28);
      iVar2 = *(int *)local_28;
      bVar1 = (bool)hasExclusiveAccess(local_28);
    } while (!bVar1);
    *(int *)local_28 = iVar2 + -1;
    if (iVar2 + -1 != 0) {
      return;
    }
  }
  QArrayData::deallocate(local_28,2,4);
  return;
}
