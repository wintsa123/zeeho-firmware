// 功能：移除未配对 Wi-Fi 项：遍历已保存网络列表，与设备列表模型比对，删除未配对成功的 WifiStaInfo。
// 名称：RemoveUnPairedFailed
// 地址：0x155c08
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* WifiDevice::RemoveUnPairedFailed() */

void __thiscall WifiDevice::RemoveUnPairedFailed(WifiDevice *this)

{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  QList<WifiControl::WifiStaInfo> *this_00;
  int iVar6;
  WifiStaInfo *this_01;
  QString *pQVar7;

  this_00 = (QList<WifiControl::WifiStaInfo> *)(this + 0x124);
  QList<WifiControl::WifiStaInfo>::detach(this_00);
  puVar4 = (undefined4 *)(*(int *)(this + 0x124) + 0x10 + *(int *)(*(int *)(this + 0x124) + 8) * 4);
  do {
    QList<WifiControl::WifiStaInfo>::detach(this_00);
    if (puVar4 == (undefined4 *)
                  (*(int *)(this + 0x124) + 0x10 + *(int *)(*(int *)(this + 0x124) + 0xc) * 4)) {
      return;
    }
    pQVar7 = (QString *)(this + 0xc0);
    for (iVar6 = 0; iVar6 < *(int *)(this + 0x120); iVar6 = iVar6 + 1) {
      iVar1 = operator==((QString *)*puVar4,pQVar7);
      pQVar7 = pQVar7 + 0x20;
      if (iVar1 != 0) break;
    }
    if (*(int *)(this + 0x120) == iVar6) {
      puVar2 = *(uint **)(this + 0x124);
      puVar5 = puVar4;
      if (1 < *puVar2) {
        uVar3 = puVar2[2];
        QList<WifiControl::WifiStaInfo>::detach(this_00);
        puVar5 = (undefined4 *)
                 ((int)puVar4 +
                 *(int *)(this + 0x124) + 0x10 +
                 (*(int *)(*(int *)(this + 0x124) + 8) * 4 - (int)(puVar2 + uVar3 + 4)));
      }
      this_01 = (WifiStaInfo *)*puVar5;
      if (this_01 != (WifiStaInfo *)0x0) {
        WifiControl::WifiStaInfo::~WifiStaInfo(this_01);
        operator_delete(this_01,0x20);
      }
      QListData::erase((void **)this_00);
    }
    puVar4 = puVar4 + 1;
  } while( true );
}
