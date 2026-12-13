// 功能：功能未能确认；可见对 WebRtcAgc_UpdateAgcThresholds、WebRtcAgc_CalculateGainTable 的调用。
// 名称：WebRtcAgc_set_config
// 地址：0x8741c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 WebRtcAgc_set_config(Agc_t *param_1,undefined4 param_2,Agc_t param_3)

{
  int iVar1;
  ushort local_20;
  short local_1e;

  local_20 = (ushort)param_2;
  local_1e = (short)((uint)param_2 >> 0x10);
  if (param_1 != (Agc_t *)0x0) {
    if (*(short *)(param_1 + 0x18) != 0x2a) {
      *(undefined2 *)(param_1 + 0x1a) = 0x4652;
      return 0xffffffff;
    }
    if ((byte)param_3 < 2) {
      param_1[10] = param_3;
      *(short *)(param_1 + 4) = local_1e;
      if (local_20 < 0x20) {
        *(ushort *)(param_1 + 6) = local_20;
        if (*(short *)(param_1 + 8) == 3) {
          *(ushort *)(param_1 + 4) = local_20 + local_1e;
        }
        WebRtcAgc_UpdateAgcThresholds(param_1);
        iVar1 = WebRtcAgc_CalculateGainTable
                          ((int *)(param_1 + 0x1a0),*(short *)(param_1 + 4),*(short *)(param_1 + 6),
                           (uchar)param_1[10],*(short *)(param_1 + 0x3a));
        if (iVar1 == -1) {
          return 0xffffffff;
        }
        *(short *)(param_1 + 0x14) = local_1e;
        param_1[0x16] = param_3;
        *(ushort *)(param_1 + 0x12) = local_20;
        return 0;
      }
    }
    *(undefined2 *)(param_1 + 0x1a) = 0x4654;
  }
  return 0xffffffff;
}
