// 功能：按名称移除 Wi-Fi 连接失败项：遍历 WifiStaInfo 列表比较名称，匹配则 detach 并释放、移除。
// 名称：RemoveFailedByName
// 地址：0x15a238
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* WifiConnect::RemoveFailedByName(QString) */

void __thiscall WifiConnect::RemoveFailedByName(WifiConnect *this,QString *param_2)

{
  int iVar1;
  QString *pQVar2;
  int iVar3;
  QList<WifiControl::WifiStaInfo> *this_00;
  WifiStaInfo *this_01;

  this_00 = (QList<WifiControl::WifiStaInfo> *)(this + 0xc4);
  for (iVar3 = 0; iVar1 = QList<WifiControl::WifiStaInfo>::size(this_00), iVar3 < iVar1;
      iVar3 = iVar3 + 1) {
    pQVar2 = (QString *)QList<WifiControl::WifiStaInfo>::operator[](this_00,iVar3);
    iVar1 = operator==(pQVar2,param_2);
    if (iVar1 != 0) break;
  }
  iVar1 = QList<WifiControl::WifiStaInfo>::size(this_00);
  if ((iVar1 == iVar3) ||
     (*(int *)(*(int *)(this + 0xc4) + 0xc) - *(int *)(*(int *)(this + 0xc4) + 8) <= iVar3)) {
    return;
  }
  QList<WifiControl::WifiStaInfo>::detach(this_00);
  this_01 = *(WifiStaInfo **)
             (*(int *)(this + 0xc4) + (*(int *)(*(int *)(this + 0xc4) + 8) + iVar3) * 4 + 0x10);
  if (this_01 != (WifiStaInfo *)0x0) {
    WifiControl::WifiStaInfo::~WifiStaInfo(this_01);
    operator_delete(this_01,0x20);
  }
  QListData::remove((int)this_00);
  return;
}
