// 功能：收到镜像状态后通过对象方法表偏移 0x14 转发，具体接收方法未解析。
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
