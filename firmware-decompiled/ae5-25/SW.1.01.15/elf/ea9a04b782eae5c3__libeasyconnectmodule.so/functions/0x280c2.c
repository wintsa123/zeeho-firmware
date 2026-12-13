// 功能：当前实现仅执行 Thumb BX LR，直接返回，未见业务操作。伪代码返回值的类型与含义待核。
// 名称：onECSoundEffectsAction
// 地址：0x280c2
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::IECToolKitListener::onECSoundEffectsAction(ECSDKFrameWork::ECSoundEffectsActionInfo
   const&, ECSDKFrameWork::ECSoundEffectsActionResult&) */

ECSoundEffectsActionInfo *
ECSDKFrameWork::IECToolKitListener::onECSoundEffectsAction
          (ECSoundEffectsActionInfo *param_1,ECSoundEffectsActionResult *param_2)

{
  return param_1;
}
