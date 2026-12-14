// 功能：读取 AEC 残留回声状态：实例就绪时查询核心回声状态并写入输出指针。
// 名称：WebRtcAec_get_echo_status
// 地址：0x7f8fc
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 WebRtcAec_get_echo_status(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;

  if (param_2 == (undefined4 *)0x0) {
    *(undefined4 *)(param_1 + 0x5c) = 0x2ee3;
    return 0xffffffff;
  }
  if (*(short *)(param_1 + 0x24) == 0x2a) {
    uVar1 = WebRtcAec_echo_state(*(AecCore **)(param_1 + 100));
    *param_2 = uVar1;
    return 0;
  }
  *(undefined4 *)(param_1 + 0x5c) = 0x2ee2;
  return 0xffffffff;
}
