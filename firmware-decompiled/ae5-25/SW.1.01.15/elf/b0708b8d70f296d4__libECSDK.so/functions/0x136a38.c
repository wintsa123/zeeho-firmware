// 功能：OTAManager：显示 Lists。
// 名称：showLists
// 地址：0x136a38
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::OTAManager::showLists() */

void __thiscall CarbitECSDK::OTAManager::showLists(OTAManager *this)

{
  OTAManager *pOVar1;

  ecLog(1,1,"DEBUG","[OTAManager]showLists: reqList.size=%d",*(undefined4 *)(this + 0x50));
  for (pOVar1 = *(OTAManager **)(this + 0x48); pOVar1 != this + 0x48;
      pOVar1 = *(OTAManager **)pOVar1) {
    ecLog(1,1,"DEBUG","[OTAManager]showLists: [%s][%d][%s][%s]",*(undefined4 *)(pOVar1 + 0xc),
          *(undefined4 *)(pOVar1 + 0x24),*(undefined4 *)(pOVar1 + 0x2c),
          *(undefined4 *)(pOVar1 + 0x44));
  }
  ecLog(1,1,"DEBUG","[OTAManager]showLists: binList.size=%d",*(undefined4 *)(this + 0x5c));
  for (pOVar1 = *(OTAManager **)(this + 0x54); pOVar1 != this + 0x54;
      pOVar1 = *(OTAManager **)pOVar1) {
    ecLog(1,1,"DEBUG","[OTAManager]showLists: [%s][%d][%s][%s]",*(undefined4 *)(pOVar1 + 0xc),
          *(undefined4 *)(pOVar1 + 0x24),*(undefined4 *)(pOVar1 + 0x2c),
          *(undefined4 *)(pOVar1 + 0x44));
  }
  ecLog(1,1,"DEBUG","[OTAManager]showLists: iconList.size=%d",*(undefined4 *)(this + 0x80));
  for (pOVar1 = *(OTAManager **)(this + 0x78); pOVar1 != this + 0x78;
      pOVar1 = *(OTAManager **)pOVar1) {
    ecLog(1,1,"DEBUG","[OTAManager]showLists: [%s][%d][%s][%s]",*(undefined4 *)(pOVar1 + 0xc),
          *(undefined4 *)(pOVar1 + 0x24),*(undefined4 *)(pOVar1 + 0x2c),
          *(undefined4 *)(pOVar1 + 0x44));
  }
  ecLog(1,1,"DEBUG","[OTAManager]showLists: msgList.size=%d",*(undefined4 *)(this + 0x8c));
  for (pOVar1 = *(OTAManager **)(this + 0x84); pOVar1 != this + 0x84;
      pOVar1 = *(OTAManager **)pOVar1) {
    ecLog(1,1,"DEBUG","[OTAManager]showLists: [%s][%d][%s][%s]",*(undefined4 *)(pOVar1 + 0xc),
          *(undefined4 *)(pOVar1 + 0x24),*(undefined4 *)(pOVar1 + 0x2c),
          *(undefined4 *)(pOVar1 + 0x44));
  }
  ecLog(1,1,"DEBUG","[OTAManager]showLists: logList.size=%d",*(undefined4 *)(this + 0x74));
  for (pOVar1 = *(OTAManager **)(this + 0x6c); pOVar1 != this + 0x6c;
      pOVar1 = *(OTAManager **)pOVar1) {
    ecLog(1,1,"DEBUG","[OTAManager]showLists: [%s][%d][%d][%s][%s]",*(undefined4 *)(pOVar1 + 0xc),
          *(undefined4 *)(pOVar1 + 0x24),*(undefined4 *)(pOVar1 + 0x28),
          *(undefined4 *)(pOVar1 + 0x2c),*(undefined4 *)(pOVar1 + 0x44));
  }
  return;
}
