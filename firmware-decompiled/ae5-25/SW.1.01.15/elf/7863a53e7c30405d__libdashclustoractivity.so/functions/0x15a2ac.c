// 功能：移除未配对 Wi-Fi 项：detach 后遍历保存网络列表，与设备模型项比对名称，删除未配对成功项并释放。
// 名称：RemoveUnPairedFailed
// 地址：0x15a2ac
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* WifiConnect::RemoveUnPairedFailed() */

void WifiConnect::RemoveUnPairedFailed(void)

{
  int in_r0;
  undefined4 *puVar1;
  int iVar2;
  RefCount *in_r1;
  uint *puVar3;
  uint uVar4;
  undefined4 *puVar5;
  QList<WifiControl::WifiStaInfo> *this;
  int iVar6;
  WifiStaInfo *this_00;
  QString *pQVar7;
  RefCount *local_24;

  this = (QList<WifiControl::WifiStaInfo> *)(in_r0 + 0xc4);
  local_24 = in_r1;
  QList<WifiControl::WifiStaInfo>::detach(this);
  puVar5 = (undefined4 *)(*(int *)(in_r0 + 0xc4) + 0x10 + *(int *)(*(int *)(in_r0 + 0xc4) + 8) * 4);
  do {
    QList<WifiControl::WifiStaInfo>::detach(this);
    if (puVar5 == (undefined4 *)
                  (*(int *)(in_r0 + 0xc4) + 0x10 + *(int *)(*(int *)(in_r0 + 0xc4) + 0xc) * 4)) {
      return;
    }
    for (iVar6 = 0; iVar6 < *(int *)(in_r0 + 0xc0); iVar6 = iVar6 + 1) {
      puVar1 = (undefined4 *)DeviceListModel::GetInfo(*(DeviceListModel **)(in_r0 + 0xa0),iVar6);
      pQVar7 = (QString *)*puVar5;
      local_24 = (RefCount *)*puVar1;
      QtPrivate::RefCount::ref(local_24);
      iVar2 = operator==(pQVar7,(QString *)&local_24);
      QString::~QString((QString *)&local_24);
      if (iVar2 != 0) break;
    }
    if (*(int *)(in_r0 + 0xc0) == iVar6) {
      puVar3 = *(uint **)(in_r0 + 0xc4);
      puVar1 = puVar5;
      if (1 < *puVar3) {
        uVar4 = puVar3[2];
        QList<WifiControl::WifiStaInfo>::detach(this);
        puVar1 = (undefined4 *)
                 ((int)puVar5 +
                 *(int *)(in_r0 + 0xc4) + 0x10 +
                 (*(int *)(*(int *)(in_r0 + 0xc4) + 8) * 4 - (int)(puVar3 + uVar4 + 4)));
      }
      this_00 = (WifiStaInfo *)*puVar1;
      if (this_00 != (WifiStaInfo *)0x0) {
        WifiControl::WifiStaInfo::~WifiStaInfo(this_00);
        operator_delete(this_00,0x20);
      }
      QListData::erase((void **)this);
    }
    puVar5 = puVar5 + 1;
  } while( true );
}
