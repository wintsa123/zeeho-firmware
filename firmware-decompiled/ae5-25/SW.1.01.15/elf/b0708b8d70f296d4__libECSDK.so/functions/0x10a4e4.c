// 功能：P2CService：处理 QueryWallpaperInfo。
// 名称：handleQueryWallpaperInfo
// 地址：0x10a4e4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::P2CService::handleQueryWallpaperInfo(CarbitECSDK::CmdBase&, void const*, unsigned
   int) */

undefined4
CarbitECSDK::P2CService::handleQueryWallpaperInfo(CmdBase *param_1,void *param_2,uint param_3)

{
  int iVar1;
  code *pcVar2;
  void *local_28;
  uint uStack_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 uStack_18;
  undefined4 local_14;

  local_14 = *(undefined4 *)((int)param_2 + 0xc);
  local_20 = 0x20511;
  pcVar2 = *(code **)(**(int **)(param_1 + 0x44) + 0xf4);
  local_1c = 0;
  uStack_18 = 0;
  local_28 = (void *)0x0;
  uStack_24 = 0;
  if (pcVar2 != IECCallback::onECQueryWallPaperInfo) {
    (*pcVar2)(*(int **)(param_1 + 0x44),&local_28,&uStack_24);
  }
  iVar1 = PXCService::sendCMD((PXCService *)param_1,(CmdBase *)&local_20,local_28,uStack_24);
  if (iVar1 != 0) {
    ecLog(1,4,"ERROR","[P2CService]handleQueryWallpaperInfo: sendCMD failed, cmdType: 0x%X",local_20
         );
  }
  if (local_28 != (void *)0x0) {
    free(local_28);
  }
  return 0;
}
