// 功能：实现 WebRtcAec_ProcessFrame：解析输入并执行相应处理流程；调用 WebRtc_WriteBuffer、WebRtc_MoveReadPtr、WebRtc_available_read、FUN_0002c4f4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：WebRtcAec_ProcessFrame
// 地址：0x2de06
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

void WebRtcAec_ProcessFrame(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;

  iVar2 = *(int *)(param_1 + 8) - param_4;
  iVar3 = iVar2 + -0x20;
  if (iVar3 < 0) {
    iVar3 = iVar2 + 0x1f;
  }
  WebRtc_WriteBuffer(*(undefined4 *)(param_1 + 0x18),param_2,0x50,iVar2,param_4);
  if (*(int *)(param_1 + 0x5cc0) == 32000) {
    WebRtc_WriteBuffer(*(undefined4 *)(param_1 + 0x20),param_3,0x50,32000,param_4);
  }
  if (*(int *)(param_1 + 0x5cb8) < 0x50) {
    WebRtc_MoveReadPtr(*(undefined4 *)(param_1 + 0x5cb4),~*(uint *)(param_1 + 0x5cbc));
    iVar2 = WebRtc_MoveReadPtr(*(undefined4 *)(param_1 + 0x5cb0),~*(uint *)(param_1 + 0x5cbc));
    *(int *)(param_1 + 0x5cb8) = *(int *)(param_1 + 0x5cb8) + iVar2 * -0x40;
  }
  WebRtc_MoveReadPtr(*(undefined4 *)(param_1 + 0x5cb4),iVar3 >> 6);
  iVar2 = WebRtc_MoveReadPtr(*(undefined4 *)(param_1 + 0x5cb0),iVar3 >> 6);
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + iVar2 * -0x40;
  while (uVar1 = WebRtc_available_read(*(undefined4 *)(param_1 + 0x18)), 0x3f < uVar1) {
    FUN_0002c4f4(param_1);
  }
  *(int *)(param_1 + 0x5cb8) = *(int *)(param_1 + 0x5cb8) + -0x50;
  return;
}
