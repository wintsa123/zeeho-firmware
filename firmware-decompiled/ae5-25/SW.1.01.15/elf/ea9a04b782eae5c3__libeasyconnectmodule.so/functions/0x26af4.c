// 功能：转发镜像状态。在 0x2ea6c 的激活路径上，监听器 +8 所指对象的 ECCallBack 虚表 +0x14 指向 ECCallBack::OnMirrorStatus（0x2f534），再转交 0x2f24c 处理显示和停止状态。
// 名称：onMirrorStatus
// 地址：0x26af4
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* MirrorListener::onMirrorStatus(ECSDKFrameWork::ECSDKMirrorStatus) */

void MirrorListener::onMirrorStatus(int param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00026afa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 8) + 0x14))();
  return;
}
