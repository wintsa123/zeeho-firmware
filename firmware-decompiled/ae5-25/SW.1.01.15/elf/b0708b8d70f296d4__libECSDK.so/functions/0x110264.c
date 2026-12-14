// 功能：实现 postAudioByType：设置、写入或发送数据；调用 CarbitECSDK::P2CService::postAudioByType、postTTSVRAudio、postTalkieAudio、postMUSICAudio、checkAudioStart，按多分支选择处理路径，返回处理结果。
// 名称：postAudioByType
// 地址：0x110264
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::P2CService::postAudioByType(int, std::shared_ptr<CarbitECSDK::AudioUnit>) */

undefined4 __thiscall
CarbitECSDK::P2CService::postAudioByType(P2CService *this,int param_1,shared_ptr *param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;

  piVar2 = *(int **)param_3;
  piVar2[1] = param_1;
  switch(param_1) {
  case 1:
  case 2:
    uVar3 = postTTSVRAudio(this,param_3);
    piVar2 = *(int **)param_3;
    break;
  case 3:
    uVar3 = postTalkieAudio(this,param_3);
    iVar1 = **(int **)param_3;
    goto joined_r0x001102b6;
  case 4:
    uVar3 = postMUSICAudio(this,param_3);
    piVar2 = *(int **)param_3;
    break;
  default:
    uVar3 = 0xfffffffe;
  }
  iVar1 = *piVar2;
joined_r0x001102b6:
  if (iVar1 == 0x20090) {
    checkAudioStart(this,param_1);
    return uVar3;
  }
  if (iVar1 == 0x200d0) {
    checkAudioStop(this,param_1);
    return uVar3;
  }
  return uVar3;
}
