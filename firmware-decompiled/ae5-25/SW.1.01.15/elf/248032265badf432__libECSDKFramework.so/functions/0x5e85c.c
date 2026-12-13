// 功能：ECSDKFrameworkImpl：设置 LogInfo。
// 名称：setLogInfo
// 地址：0x5e85c
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::ECSDKFrameworkImpl::setLogInfo(ECSDKFrameWork::ECLogConfig const&) */

void __thiscall
ECSDKFrameWork::ECSDKFrameworkImpl::setLogInfo(ECSDKFrameworkImpl *this,ECLogConfig *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  uVar2 = *(undefined4 *)param_1;
  uVar3 = *(undefined4 *)(param_1 + 4);
  piVar1 = (int *)CarbitECSDK::ECSDK::getInstance();
  (**(code **)(*piVar1 + 0x10))
            (piVar1,uVar2,uVar3,*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 8));
  ecLog(0x10,2,&DAT_0007eac4,
        "[ECSDKFrameworkImpl]:setLogInfo_logPath:%s, logType:%d, logModule:%d, logLevel:%d",
        *(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8),
        *(undefined4 *)param_1);
  return;
}
