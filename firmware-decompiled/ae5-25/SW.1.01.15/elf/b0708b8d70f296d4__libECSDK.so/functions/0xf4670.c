// 功能：ECSDKImp：启用 Sandbox。
// 名称：enableSandbox
// 地址：0xf4670
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::ECSDKImp::enableSandbox() */

void CarbitECSDK::ECSDKImp::enableSandbox(void)

{
  undefined1 *puVar1;
  undefined1 *local_4c [2];
  undefined1 auStack_44 [16];
  StatisticsTool aSStack_34 [32];

  local_4c[0] = auStack_44;
  FUN_000ec05c((string *)local_4c,"enableSandbox","");
  StatisticsTool::StatisticsTool(aSStack_34,(string *)local_4c);
  if (local_4c[0] != auStack_44) {
    operator_delete(local_4c[0]);
  }
  StatisticsTool::getInfo_abi_cxx11_((StatisticsTool *)local_4c);
  puVar1 = local_4c[0];
  ecLog(1,2,"INFO","[ECSDKImp]enableSandbox begin|%s",local_4c[0]);
  if (local_4c[0] != auStack_44) {
    operator_delete(local_4c[0]);
  }
  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
             Singleton<CarbitECSDK::ECContext>::createInstance);
  ECContext::setSandbox(Singleton<CarbitECSDK::ECContext>::sInstance,true);
  ecLog(1,2,"INFO","[ECSDKImp]enableSandbox end",puVar1);
  StatisticsTool::~StatisticsTool(aSStack_34);
  return;
}
