// 功能：实现 btPhoneMgr_BTPhonebook_loadHistoryLogData：中止执行流程或报告断言失败；调用 spbt::BpBlueToothImpl::btPhoneMgr_BTPhonebook_loadHistoryLogData、android::Parcel::Parcel、IBlueTooth::getInterfaceDescriptor、android::Parcel::writeInterfaceToken、android::Parcel::write，使用字符串 "IBlu…
// 名称：btPhoneMgr_BTPhonebook_loadHistoryLogData
// 地址：0x402fc
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::BpBlueToothImpl::btPhoneMgr_BTPhonebook_loadHistoryLogData(spbt::_BTAddr*,
   spbt::BTPhoneHistoryState, int, int, spbt::BTPhoneHistoryRecord*) */

int spbt::BpBlueToothImpl::btPhoneMgr_BTPhonebook_loadHistoryLogData(int param_1,uint param_2)

{
  int iVar1;
  int in_stack_00000004;
  undefined4 uVar2;
  Parcel aPStack_88 [48];
  Parcel aPStack_58 [52];

  android::Parcel::Parcel(aPStack_88);
  android::Parcel::Parcel(aPStack_58);
  if (param_2 == 0) {
    uVar2 = 0x891;
  }
  else {
    if (in_stack_00000004 != 0) {
      IBlueTooth::getInterfaceDescriptor();
      android::Parcel::writeInterfaceToken((String16 *)aPStack_88);
      android::Parcel::write(aPStack_88,param_2);
      android::Parcel::writeInt32((int)aPStack_88);
      android::Parcel::writeInt32((int)aPStack_88);
      android::Parcel::writeInt32((int)aPStack_88);
      SPBlueToothImpl::pstBTPhoneHistoryRecord = in_stack_00000004;
      (**(code **)(**(int **)(param_1 + 8) + 0x14))
                (*(int **)(param_1 + 8),0x7f,aPStack_88,aPStack_58,0);
      iVar1 = android::Parcel::readInt32();
      if (iVar1 != 0) {
        SPBlueToothImpl::pstBTPhoneHistoryRecord = 0;
      }
      android::Parcel::~Parcel(aPStack_58);
      android::Parcel::~Parcel(aPStack_88);
      return iVar1;
    }
    uVar2 = 0x892;
  }
  __android_log_print(6,"IBlueTooth","[%s][%s][line is %d] CHECK NULL ptr.So abort!!!\n\n",
                      "IBlueToothBp.cpp","btPhoneMgr_BTPhonebook_loadHistoryLogData",uVar2);
                    /* WARNING: Subroutine does not return */
  abort();
}
