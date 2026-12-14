// 功能：按名称移除 Wi-Fi 失败项：detach 后遍历 WifiStaInfo 列表比较名称，匹配则释放元素并从列表移除。
// 名称：RemoveFailedByName
// 地址：0x155b9a
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* WifiDevice::RemoveFailedByName(QString) */

void __thiscall WifiDevice::RemoveFailedByName(WifiDevice *this,QString *param_2)

{
  QString *pQVar1;
  int iVar2;
  int iVar3;
  WifiStaInfo *this_00;
  QList<WifiControl::WifiStaInfo> *this_01;

  this_01 = (QList<WifiControl::WifiStaInfo> *)(this + 0x124);
  iVar3 = 0;
  while( true ) {
    if (*(int *)(*(int *)(this + 0x124) + 0xc) - *(int *)(*(int *)(this + 0x124) + 8) <= iVar3) {
      return;
    }
    pQVar1 = (QString *)QList<WifiControl::WifiStaInfo>::operator[](this_01,iVar3);
    iVar2 = operator==(pQVar1,param_2);
    if (iVar2 != 0) break;
    iVar3 = iVar3 + 1;
  }
  if (*(int *)(*(int *)(this + 0x124) + 0xc) - *(int *)(*(int *)(this + 0x124) + 8) <= iVar3) {
    return;
  }
  QList<WifiControl::WifiStaInfo>::detach(this_01);
  this_00 = *(WifiStaInfo **)
             (*(int *)(this + 0x124) + (*(int *)(*(int *)(this + 0x124) + 8) + iVar3) * 4 + 0x10);
  if (this_00 != (WifiStaInfo *)0x0) {
    WifiControl::WifiStaInfo::~WifiStaInfo(this_00);
    operator_delete(this_00,0x20);
  }
  QListData::remove((int)this_01);
  return;
}
