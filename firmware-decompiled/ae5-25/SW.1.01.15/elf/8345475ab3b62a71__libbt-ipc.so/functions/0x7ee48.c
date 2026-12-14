// 功能：创建 WebRTC AEC 实例：分配 0x68 字节主结构并初始化 AEC 核心、重采样器及 0x1c0×4 远端环形缓冲。
// 名称：WebRtcAec_Create
// 地址：0x7ee48
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

int WebRtcAec_Create(undefined4 *param_1)

{
  void *pvVar1;
  int iVar2;

  if (param_1 != (undefined4 *)0x0) {
    pvVar1 = malloc(0x68);
    *param_1 = pvVar1;
    if (pvVar1 != (void *)0x0) {
      iVar2 = WebRtcAec_CreateAec((AecCore **)((int)pvVar1 + 100));
      if ((iVar2 == -1) ||
         (iVar2 = WebRtcAec_CreateResampler((void **)((int)pvVar1 + 0x44)), iVar2 == -1)) {
        WebRtcAec_Free(pvVar1);
        return iVar2;
      }
      iVar2 = WebRtc_CreateBuffer(0x1c0,4);
      *(int *)((int)pvVar1 + 0x58) = iVar2;
      if (iVar2 == 0) {
        WebRtcAec_Free(pvVar1);
        return -1;
      }
      *(undefined2 *)((int)pvVar1 + 0x24) = 0;
      *(undefined4 *)((int)pvVar1 + 0x5c) = 0;
      return 0;
    }
  }
  return -1;
}
