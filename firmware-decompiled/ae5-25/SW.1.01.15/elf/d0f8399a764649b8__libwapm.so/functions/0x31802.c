// 功能：实现 WebRtcAgc_set_config：设置、写入或发送数据；调用 WebRtcAgc_UpdateAgcThresholds、WebRtcAgc_CalculateGainTable，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：WebRtcAgc_set_config
// 地址：0x31802
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

undefined4 WebRtcAgc_set_config(int param_1,uint param_2,byte param_3)

{
  int iVar1;
  undefined2 uVar2;
  short local_20;
  short local_1e;

  local_20 = (short)param_2;
  local_1e = (short)(param_2 >> 0x10);
  if (param_1 != 0) {
    if (*(short *)(param_1 + 0x18) == 0x2a) {
      if (param_3 < 2) {
        *(byte *)(param_1 + 10) = param_3;
        *(short *)(param_1 + 4) = local_1e;
        if ((param_2 & 0xffff) < 0x20) {
          *(short *)(param_1 + 6) = local_20;
          if (*(short *)(param_1 + 8) == 3) {
            *(short *)(param_1 + 4) = local_20 + local_1e;
          }
          WebRtcAgc_UpdateAgcThresholds();
          iVar1 = WebRtcAgc_CalculateGainTable
                            (param_1 + 0x1a0,(int)*(short *)(param_1 + 4),
                             (int)*(short *)(param_1 + 6),*(undefined1 *)(param_1 + 10),
                             (int)*(short *)(param_1 + 0x3a));
          if (iVar1 == -1) {
            return 0xffffffff;
          }
          *(short *)(param_1 + 0x14) = local_1e;
          *(byte *)(param_1 + 0x16) = param_3;
          *(short *)(param_1 + 0x12) = local_20;
          return 0;
        }
      }
      uVar2 = 0x4654;
    }
    else {
      uVar2 = 0x4652;
    }
    *(undefined2 *)(param_1 + 0x1a) = uVar2;
  }
  return 0xffffffff;
}
