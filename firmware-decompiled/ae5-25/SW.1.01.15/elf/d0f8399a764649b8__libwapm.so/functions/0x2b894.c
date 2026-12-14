// 功能：实现 WebRtcAec_Init：初始化、分配或创建对象并建立所需关联；调用 WebRtcAec_InitAec、WebRtcAec_InitResampler、WebRtc_InitBuffer、WebRtc_MoveReadPtr、VectorSignedToFloat，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：WebRtcAec_Init
// 地址：0x2b894
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

undefined4 WebRtcAec_Init(undefined4 *param_1,int param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  uint in_fpscr;
  float fVar3;
  float fVar4;

  if (param_1 != (undefined4 *)0x0) {
    if ((((param_2 == 8000) || (param_2 == 16000)) || (param_2 == 32000)) &&
       (param_1[1] = param_2, param_3 - 1 < 96000)) {
      param_1[3] = param_3;
      iVar1 = WebRtcAec_InitAec(param_1[0x18],param_2,param_3,95999,param_1,param_2,param_3,param_4)
      ;
      if (((iVar1 != -1) && (iVar1 = WebRtcAec_InitResampler(param_1[0x11],param_1[3]), iVar1 != -1)
          ) && (iVar1 = WebRtc_InitBuffer(param_1[0x16]), iVar1 != -1)) {
        WebRtc_MoveReadPtr(param_1[0x16],0xffffffc0);
        *(undefined2 *)(param_1 + 9) = 0x2a;
        if (param_1[1] == 32000) {
          param_2 = 16000;
        }
        param_1[0xe] = 1;
        param_1[0xf] = 1;
        fVar3 = (float)VectorSignedToFloat(param_1[3],(byte)(in_fpscr >> 0x16) & 3);
        param_1[0x15] = 0;
        param_1[2] = param_2;
        fVar4 = (float)VectorSignedToFloat(param_2,(byte)(in_fpscr >> 0x16) & 3);
        param_1[0x12] = 0;
        *(undefined2 *)(param_1 + 6) = 0;
        *param_1 = 0;
        param_1[7] = 0;
        *(undefined2 *)((int)param_1 + 0x26) = 0;
        param_1[10] = 0;
        param_1[0xb] = 0;
        *(undefined2 *)((int)param_1 + 0x32) = 0;
        param_1[0xd] = 0;
        param_1[8] = 0;
        *(undefined2 *)(param_1 + 0x10) = 0;
        param_1[0x13] = 0;
        param_1[0x14] = 0;
        param_1[4] = fVar3 / fVar4;
        iVar1 = WebRtcAec_set_config(param_1,1,param_3 & 0xffff0000,0);
        if (iVar1 != -1) {
          return 0;
        }
      }
      uVar2 = 12000;
    }
    else {
      uVar2 = 0x2ee4;
    }
    param_1[0x17] = uVar2;
  }
  return 0xffffffff;
}
