// 功能：ECCustomProtocolImp：发送 CustomData。
// 名称：sendCustomData
// 地址：0x4bd70
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::ECCustomProtocolImp::sendCustomData(ECSDKFrameWork::ECCustomProtocol::ECCustomData&,
   int, ECSDKFrameWork::ECCustomProtocol::ICustomDataResponse*) */

undefined4 __thiscall
ECSDKFrameWork::ECCustomProtocolImp::sendCustomData
          (ECCustomProtocolImp *this,ECCustomData *param_1,int param_2,ICustomDataResponse *param_3)

{
  undefined4 local_2c;
  uint local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;

  local_20 = *(undefined4 *)(param_1 + 0xc);
  local_28 = *(uint *)(param_1 + 4);
  local_2c = *(undefined4 *)param_1;
  local_24 = *(undefined4 *)(param_1 + 8);
  local_1c = *(undefined4 *)(param_1 + 0x10);
  (**(code **)(**(int **)(this + 4) + 0xc))
            (*(int **)(this + 4),&local_2c,param_2,*(undefined4 *)(this + 8));
  if (param_3 != (ICustomDataResponse *)0x0) {
    ICustomDataResponseImpl::addResponse(*(ICustomDataResponseImpl **)(this + 8),local_28,param_3);
  }
  return 0;
}
