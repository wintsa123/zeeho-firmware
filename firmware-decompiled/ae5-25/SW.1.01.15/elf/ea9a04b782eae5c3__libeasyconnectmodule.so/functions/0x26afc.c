// 功能：转发镜像视频参数。在 0x2ea6c 的激活路径上，监听器 +8 所指对象的 ECCallBack 虚表 +0x18 指向 easyconnect_service::SPECCallback::OnMirrorInfoChanged（0x2ab3c）。沿用基类实现，未见业务处理。
// 名称：onMirrorInfoChanged
// 地址：0x26afc
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* MirrorListener::onMirrorInfoChanged(ECSDKFrameWork::ECVideoInfo) */

void MirrorListener::onMirrorInfoChanged
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6)

{
  (**(code **)(**(int **)(param_1 + 8) + 0x18))
            (*(int **)(param_1 + 8),param_2,param_3,param_4,param_5,param_6);
  return;
}
