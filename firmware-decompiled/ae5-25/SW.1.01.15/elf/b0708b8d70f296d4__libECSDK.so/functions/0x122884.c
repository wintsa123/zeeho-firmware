// 功能：EventManager：通知 MirrorChanged。
// 名称：notifyMirrorChanged
// 地址：0x122884
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::EventManager::notifyMirrorChanged() */

void __thiscall CarbitECSDK::EventManager::notifyMirrorChanged(EventManager *this)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  bool bVar16;
  bool bVar17;

  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
             Singleton<CarbitECSDK::ECContext>::createInstance);
  iVar1 = ECContext::getPhoneInfo(Singleton<CarbitECSDK::ECContext>::sInstance);
  iVar14 = *(int *)(iVar1 + 0x24);
  iVar3 = *(int *)(iVar1 + 0x28);
  iVar15 = *(int *)(iVar1 + 8);
  uVar12 = *(uint *)(iVar1 + 0x1c);
  iVar13 = *(int *)(iVar1 + 0x20);
  iVar4 = *(int *)(iVar1 + 0x2c);
  iVar5 = *(int *)(iVar1 + 0x30);
  iVar6 = *(int *)(iVar1 + 0x34);
  iVar7 = *(int *)(iVar1 + 0x38);
  iVar8 = *(int *)(iVar1 + 0x3c);
  iVar9 = *(int *)(iVar1 + 0x40);
  iVar10 = *(int *)(iVar1 + 0x44);
  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
             Singleton<CarbitECSDK::ECContext>::createInstance);
  iVar1 = ECContext::isDisableAoaHID(Singleton<CarbitECSDK::ECContext>::sInstance);
  if (iVar1 != 0) {
    std::call_once<void(&)()>
              ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
               Singleton<CarbitECSDK::ECContext>::createInstance);
    iVar1 = ECContext::isDisableBTHID(Singleton<CarbitECSDK::ECContext>::sInstance);
    if (iVar1 != 0) {
      return;
    }
  }
  iVar1 = iVar13;
  if (0 < iVar13) {
    iVar1 = iVar14;
  }
  if ((uVar12 & 0xfffffffd) == 4 || iVar1 < 1) {
    return;
  }
  if (uVar12 - 7 < 2) {
    ecLog(1,1,"DEBUG","[EventManager]notifyMirrorChanged return 1,info.mAppDisplayStatus=%d",uVar12)
    ;
    *(uint *)(this + 0x8c) = uVar12;
    return;
  }
  if (*(uint *)(this + 0x8c) == 7) {
    ecLog(1,1,"DEBUG","[EventManager]notifyMirrorChanged return 2,mLastDisplayStatus=%d",7);
    return;
  }
  uVar2 = uVar12 - 0x2f;
  bVar17 = uVar12 != 0x2f;
  bVar16 = uVar2 == 1;
  if (1 < uVar2) {
    bVar17 = 2 < uVar12 - 2;
    bVar16 = uVar12 - 2 == 3;
  }
  if ((bVar17 && !bVar16) || (*(uint *)(this + 0x8c) == uVar12)) {
    if ((iVar15 == *(int *)(this + 0x88)) || (DAT_00363475 == '\0')) goto LAB_00122986;
  }
  else {
    *(uint *)(this + 0x8c) = uVar12;
    DAT_00363475 = '\x01';
    DAT_00361f7c = 2;
    if (iVar15 == *(int *)(this + 0x88)) {
LAB_00122986:
      iVar1 = DAT_00361f7c;
      *(int *)(this + 0x88) = iVar15;
      iVar11 = *(int *)(this + 0x90) + 1;
      *(int *)(this + 0x90) = iVar11;
      if (iVar11 < iVar1) {
        ecLog(1,1,"DEBUG",
              "[EventManager]notifyMirrorChanged return 4,mFilteRotationCnt < nMaxCnt ,info.mPhoneRotation=%d,mLastRotation=%d,mFilteRotationCnt=%d,info.mAppDisplayStatus=%d,mLastDisplayStatus=%d,nMaxCnt=%d,appStatusChanged=%d"
              ,iVar15,iVar15,iVar11,uVar12,*(undefined4 *)(this + 0x8c),iVar1,DAT_00363475);
        return;
      }
      *(undefined4 *)(this + 0x90) = 0;
      DAT_00361f7c = 0;
      DAT_00363475 = 0;
      if (uVar12 == 5) {
        if ((*(int *)(this + 0x80) == iVar13) && (*(int *)(this + 0x84) == iVar14)) {
          DAT_00361f7c = 0;
          DAT_00363475 = 0;
          return;
        }
        ecLog(1,1,"DEBUG",
              "[EventManager]notifyMirrorChanged:mAppDisplayStatus=%d,mRealMirrorWidth=%d,mRealMirrorHeight=%d,mPhoneRotation=%d\n"
              ,5,iVar13,iVar14,iVar15);
        *(undefined4 *)(this + 0x8c) = 5;
        *(int *)(this + 0x80) = iVar13;
        *(int *)(this + 0x84) = iVar14;
        *(int *)(this + 0x88) = iVar15;
        return;
      }
      if (1 < uVar2) {
        DAT_00361f7c = 0;
        DAT_00363475 = 0;
        return;
      }
      if ((((iVar3 != *(int *)(this + 0x94)) || (iVar4 != *(int *)(this + 0x98))) ||
          (*(int *)(this + 0x9c) != iVar5)) || (*(int *)(this + 0xa0) != iVar6)) {
        ecLog(1,1,"DEBUG",
              "[EventManager]notifyMirrorChanged:mAppDisplayStatus=%d,mMirrorOverlayX=%d,mMirrorOverlayY=%d,mMirrorOverlayW=%d,mMirrorOverlayH=%d,mPhoneRotation=%d\n"
              ,uVar12,iVar3,iVar4,iVar5,iVar6,iVar15);
        *(uint *)(this + 0x8c) = uVar12;
        *(int *)(this + 0x9c) = iVar5;
        *(int *)(this + 0xa0) = iVar6;
        *(int *)(this + 0x94) = iVar3;
        *(int *)(this + 0x98) = iVar4;
        *(int *)(this + 0x88) = iVar15;
      }
      if (((iVar7 == *(int *)(this + 0xa4)) && (iVar8 == *(int *)(this + 0xa8))) &&
         ((*(int *)(this + 0xac) == iVar9 && (*(int *)(this + 0xb0) == iVar10)))) {
        return;
      }
      ecLog(1,1,"DEBUG",
            "[EventManager]notifyMirrorChanged:mAppDisplayStatus=%d,mUncoveredAreaX=%d,mUncoveredAreaY=%d,mUncoveredAreaW=%d,mUncoveredAreaH=%d\n"
            ,uVar12,iVar7,iVar8,iVar9,iVar10);
      *(int *)(this + 0xac) = iVar9;
      *(int *)(this + 0xb0) = iVar10;
      *(int *)(this + 0xa4) = iVar7;
      *(int *)(this + 0xa8) = iVar8;
      return;
    }
  }
  *(int *)(this + 0x88) = iVar15;
  *(uint *)(this + 0x8c) = uVar12;
  *(undefined4 *)(this + 0x90) = 0;
  return;
}
