// 功能：ECSDKImp：判断是否为 WifiConnected。
// 名称：isWifiConnected
// 地址：0xf20c8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::ECSDKImp::isWifiConnected() */

int __thiscall CarbitECSDK::ECSDKImp::isWifiConnected(ECSDKImp *this)

{
  int iVar1;
  uint uVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;

  uVar2 = *(uint *)(this + 0x4c);
  iVar1 = uVar2 - 6;
  bVar5 = 1 < uVar2;
  bVar3 = uVar2 == 2;
  if (!bVar3) {
    bVar5 = iVar1 != 0;
  }
  bVar4 = iVar1 != 1;
  if (!bVar5 || (bVar3 || !bVar4)) {
    iVar1 = 1;
  }
  if (bVar5 && (!bVar3 && bVar4)) {
    iVar1 = 0;
  }
  if (bVar5 && (!bVar3 && bVar4)) {
    return iVar1;
  }
  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
             Singleton<CarbitECSDK::ECContext>::createInstance);
  iVar1 = ECContext::getTransportLoop(Singleton<CarbitECSDK::ECContext>::sInstance);
  return iVar1;
}
