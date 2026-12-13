// 功能：功能未能确认；可见对 WebRtcAec_InitAec、WebRtcAec_InitResampler 的调用。
// 名称：WebRtcAec_Init
// 地址：0x7f7c4
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 WebRtcAec_Init(undefined4 *param_1,int param_2,int param_3)

{
  int iVar1;
  uint in_fpscr;
  float fVar2;
  float fVar3;
  uint local_20;

  if ((param_2 == 32000 || (param_2 == 8000 || param_2 == 16000)) &&
     (param_1[1] = param_2, param_3 - 1U < 96000)) {
    param_1[3] = param_3;
    iVar1 = WebRtcAec_InitAec((AecCore *)param_1[0x19],param_2);
    if (((iVar1 != -1) &&
        (iVar1 = WebRtcAec_InitResampler((void *)param_1[0x11],param_1[3]), iVar1 != -1)) &&
       (iVar1 = WebRtc_InitBuffer((RingBuffer *)param_1[0x16]), iVar1 != -1)) {
      WebRtc_MoveReadPtr((RingBuffer *)param_1[0x16],-0x40);
      *(undefined2 *)(param_1 + 9) = 0x2a;
      if (param_1[1] == 32000) {
        fVar2 = 16000.0;
        iVar1 = 2;
        param_2 = 16000;
      }
      else {
        fVar2 = (float)VectorSignedToFloat(param_2,(byte)(in_fpscr >> 0x16) & 3);
        iVar1 = param_2 / 8000;
      }
      param_1[8] = iVar1;
      param_1[0xf] = 1;
      fVar3 = (float)VectorSignedToFloat(param_1[3],(byte)(in_fpscr >> 0x16) & 3);
      param_1[2] = param_2;
      *param_1 = 0;
      param_1[10] = 0;
      *(undefined2 *)((int)param_1 + 0x26) = 0;
      local_20 = local_20 & 0xffff0000;
      param_1[4] = fVar3 / fVar2;
      *(undefined8 *)(param_1 + 0xb) = 0xffff000000000000;
      *(undefined8 *)(param_1 + 0xd) = 0x100000000;
      *(undefined8 *)(param_1 + 6) = 0;
      *(undefined2 *)(param_1 + 0x10) = 0;
      *(undefined8 *)(param_1 + 0x12) = 0;
      param_1[0x14] = 0;
      param_1[0x18] = 0;
      param_1[0x15] = 0;
      iVar1 = WebRtcAec_set_config(param_1,1,local_20,0);
      if (iVar1 != -1) {
        return 0;
      }
    }
    param_1[0x17] = 12000;
  }
  else {
    param_1[0x17] = 0x2ee4;
  }
  return 0xffffffff;
}
