// 功能：估计 CVSD PLC 幅度匹配增益：将两段样本转浮点后供丢失帧幅度缩放使用。
// 名称：cvsd_plc_amplitude_match
// 地址：0x91f4c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* cvsd_plc_amplitude_match(cvsd_plc_state_t*, unsigned short, short*, short) */

cvsd_plc_state_t *
cvsd_plc_amplitude_match(cvsd_plc_state_t *param_1,ushort param_2,short *param_3,short param_4)

{
  uint uVar1;
  short *psVar2;
  cvsd_plc_state_t *pcVar4;
  cvsd_plc_state_t *pcVar3;
  uint in_fpscr;

  uVar1 = (uint)param_2;
  if (uVar1 == 0) {
    return param_1;
  }
  psVar2 = param_3 + param_4 + 0x7fffffff;
  pcVar4 = (cvsd_plc_state_t *)(param_3 + (0x13b - uVar1));
  do {
    pcVar3 = pcVar4 + 2;
    psVar2 = psVar2 + 1;
    VectorSignedToFloat((int)*(short *)pcVar4,(byte)(in_fpscr >> 0x16) & 3);
    VectorSignedToFloat((int)*psVar2,(byte)(in_fpscr >> 0x16) & 3);
    pcVar4 = pcVar3;
  } while ((cvsd_plc_state_t *)(param_3 + uVar1 + (0x13b - uVar1)) != pcVar3);
  return (cvsd_plc_state_t *)(param_3 + uVar1 + (0x13b - uVar1));
}
