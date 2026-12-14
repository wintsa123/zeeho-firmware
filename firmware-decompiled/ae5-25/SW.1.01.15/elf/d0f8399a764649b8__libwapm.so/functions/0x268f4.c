// 功能：实现 Push：设置、写入或发送数据；调用 webrtc::Resampler::Push、malloc、free、memcpy、WebRtcSpl_UpsampleBy2，操作全局量 LAB_000269b8、LAB_000269f8，按多分支选择处理路径，包含循环遍历。
// 名称：Push
// 地址：0x268f4
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::Resampler::Push(short const*, int, short*, int, int&) */

undefined4 __thiscall
webrtc::Resampler::Push
          (Resampler *this,short *param_1,int param_2,short *param_3,int param_4,int *param_5)

{
  short sVar1;
  short *psVar2;
  short *__ptr;
  short *__ptr_00;
  short *__ptr_01;
  int iVar3;
  void *pvVar4;
  void *__ptr_02;
  void *__ptr_03;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  int extraout_r1_03;
  int extraout_r1_04;
  int extraout_r1_05;
  int extraout_r1_06;
  int extraout_r1_07;
  int extraout_r1_08;
  int extraout_r1_09;
  int extraout_r1_10;
  int extraout_r1_11;
  int extraout_r1_12;
  int extraout_r1_13;
  int extraout_r1_14;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  size_t __size;
  short local_38;
  int local_30;
  int aiStack_2c [2];

  if ((*(uint *)(this + 0x30) & 0xf) != 0) {
    return 0xffffffff;
  }
  if ((*(uint *)(this + 0x30) & 0xf0) == 0x20) {
    psVar2 = malloc(param_2 & 0x7fffffffU);
    __ptr = malloc(param_2 & 0x7fffffffU);
    uVar7 = param_4 - (param_4 >> 0x1f) & 0xfffffffe;
    __ptr_00 = malloc(uVar7);
    __ptr_01 = malloc(uVar7);
    for (iVar6 = 0; iVar6 < param_2; iVar6 = iVar6 + 2) {
      psVar2[iVar6 >> 1] = param_1[iVar6];
      __ptr[iVar6 >> 1] = param_1[iVar6 + 1];
    }
    local_30 = 0;
    aiStack_2c[0] = 0;
    iVar6 = Push(*(Resampler **)(this + 0x34),psVar2,param_2 / 2,__ptr_00,param_4 / 2,&local_30);
    iVar3 = Push(*(Resampler **)(this + 0x38),__ptr,param_2 / 2,__ptr_01,param_4 / 2,aiStack_2c);
    if ((iVar6 != 0 || iVar3 != 0) || (local_30 != aiStack_2c[0])) {
      free(psVar2);
      free(__ptr);
      free(__ptr_00);
LAB_000269b8:
      free(__ptr_01);
      return 0xffffffff;
    }
    for (iVar6 = 0; iVar6 < local_30; iVar6 = iVar6 + 1) {
      param_3[iVar6 * 2] = __ptr_00[iVar6];
      param_3[iVar6 * 2 + 1] = __ptr_01[iVar6];
    }
    *param_5 = local_30 << 1;
    free(psVar2);
    free(__ptr);
    goto LAB_000269f8;
  }
  if (0x14 < *(uint *)(this + 0x2c)) {
    return 0;
  }
  sVar1 = (short)param_2;
  switch(*(uint *)(this + 0x2c)) {
  case 0:
    memcpy(param_3,param_1,param_2 << 1);
    *param_5 = param_2;
    return 0;
  case 1:
    iVar6 = param_2 << 1;
    if (param_4 < param_2 * 2) {
      return 0xffffffff;
    }
    WebRtcSpl_UpsampleBy2(param_1,(int)sVar1,param_3,*(undefined4 *)this);
    goto LAB_00026a5c;
  case 2:
    FUN_00043c3c(param_2,0xa0);
    if (extraout_r1 != 0) {
      return 0xffffffff;
    }
    iVar6 = param_2 * 3;
    if (param_4 < iVar6) {
      return 0xffffffff;
    }
    __ptr_01 = malloc(0x540);
    for (iVar3 = 0; iVar3 < param_2; iVar3 = iVar3 + 0xa0) {
      WebRtcSpl_Resample16khzTo48khz
                (param_1 + iVar3,param_3 + iVar3 * 3,*(undefined4 *)this,__ptr_01);
    }
    break;
  case 3:
    __size = param_2 << 2;
    if (param_4 < param_2 * 4) {
      return 0xffffffff;
    }
    __ptr_01 = malloc(__size);
    WebRtcSpl_UpsampleBy2(param_1,(int)sVar1,__ptr_01,*(undefined4 *)this);
    WebRtcSpl_UpsampleBy2(__ptr_01,(int)(short)(param_2 << 1),param_3,*(undefined4 *)(this + 4));
    goto LAB_00026ad8;
  case 4:
    FUN_00043c3c(param_2,0x50);
    if (extraout_r1_00 != 0) {
      return 0xffffffff;
    }
    if (param_4 < param_2 * 6) {
      return 0xffffffff;
    }
    __ptr_00 = malloc(0x540);
    __ptr_01 = malloc(param_2 << 2);
    WebRtcSpl_UpsampleBy2(param_1,(int)sVar1,__ptr_01,*(undefined4 *)this);
    *param_5 = param_2 << 1;
    for (iVar6 = 0; iVar6 < *param_5; iVar6 = iVar6 + 0xa0) {
      WebRtcSpl_Resample16khzTo48khz
                (__ptr_01 + iVar6,param_3 + iVar6 * 3,*(undefined4 *)(this + 4),__ptr_00);
    }
    *param_5 = *param_5 * 3;
    goto LAB_000269f8;
  case 5:
    FUN_00043c3c(param_2,0x28);
    if (extraout_r1_01 != 0) {
      return 0xffffffff;
    }
    if (param_4 < param_2 * 0xc) {
      return 0xffffffff;
    }
    __ptr_00 = malloc(0x540);
    __ptr_01 = malloc(param_2 << 3);
    WebRtcSpl_UpsampleBy2(param_1,(int)sVar1,param_3,*(undefined4 *)this);
    *param_5 = param_2 << 1;
    WebRtcSpl_UpsampleBy2(param_3,(int)(short)(param_2 << 1),__ptr_01,*(undefined4 *)(this + 4));
    *param_5 = *param_5 << 1;
    for (iVar6 = 0; iVar6 < *param_5; iVar6 = iVar6 + 0xa0) {
      WebRtcSpl_Resample16khzTo48khz
                (__ptr_01 + iVar6,param_3 + iVar6 * 3,*(undefined4 *)(this + 8),__ptr_00);
    }
    *param_5 = *param_5 * 3;
    goto LAB_000269f8;
  case 6:
    iVar6 = (param_2 * 3) / 2;
    if (param_4 < iVar6) {
      return 0xffffffff;
    }
    FUN_00043c3c(param_2,0xa0);
    if (extraout_r1_02 != 0) {
      return 0xffffffff;
    }
    pvVar4 = malloc(param_2 * 6);
    __ptr_01 = malloc(0x540);
    for (iVar3 = 0; iVar3 < param_2; iVar3 = iVar3 + 0xa0) {
      WebRtcSpl_Resample16khzTo48khz
                (param_1 + iVar3,(void *)(iVar3 * 6 + (int)pvVar4),*(undefined4 *)this,__ptr_01);
    }
    local_38 = (short)(param_2 * 3);
    WebRtcSpl_DownsampleBy2(pvVar4,(int)local_38,param_3,*(undefined4 *)(this + 4));
    *param_5 = iVar6;
    free(pvVar4);
    goto LAB_00026c58;
  case 7:
    FUN_00043c3c(param_2,0x50);
    if (extraout_r1_03 != 0) {
      return 0xffffffff;
    }
    if (param_4 < (param_2 * 0xb) / 2) {
      return 0xffffffff;
    }
    __ptr_01 = malloc(param_2 << 2);
    WebRtcSpl_UpsampleBy2(param_1,(int)sVar1,__ptr_01,*(undefined4 *)this);
    __ptr_00 = malloc(0x188);
    for (iVar6 = 0; iVar6 < param_2 * 2; iVar6 = iVar6 + 0x50) {
      WebRtcSpl_Resample8khzTo22khz
                (__ptr_01 + iVar6,param_3 + (iVar6 * 0xb >> 2),*(undefined4 *)(this + 4),__ptr_00);
    }
    iVar6 = param_2 * 0x16;
    if (iVar6 < 0) {
      iVar6 = iVar6 + 3;
    }
    *param_5 = iVar6 >> 2;
    goto LAB_000269f8;
  case 8:
    FUN_00043c3c(param_2,0x50);
    if (extraout_r1_04 != 0) {
      return 0xffffffff;
    }
    iVar6 = param_2 * 0xb;
    if (iVar6 < 0) {
      iVar6 = iVar6 + 3;
    }
    iVar6 = iVar6 >> 2;
    if (param_4 < iVar6) {
      return 0xffffffff;
    }
    __ptr_01 = malloc(0x188);
    for (iVar3 = 0; iVar3 < param_2; iVar3 = iVar3 + 0x50) {
      WebRtcSpl_Resample8khzTo22khz
                (param_1 + iVar3,param_3 + (iVar3 * 0xb >> 2),*(undefined4 *)this,__ptr_01);
    }
    break;
  case 9:
    FUN_00043c3c(param_2,0xa0);
    if (extraout_r1_05 != 0) {
      return 0xffffffff;
    }
    iVar6 = param_2 * 0xb;
    if (iVar6 < 0) {
      iVar6 = iVar6 + 7;
    }
    iVar6 = iVar6 >> 3;
    if (param_4 < iVar6) {
      return 0xffffffff;
    }
    __ptr_01 = malloc(0x160);
    for (iVar3 = 0; iVar3 < param_2; iVar3 = iVar3 + 0xa0) {
      WebRtcSpl_Resample16khzTo22khz
                (param_1 + iVar3,param_3 + (iVar3 * 0xb >> 3),*(undefined4 *)this,__ptr_01);
    }
    break;
  case 10:
    FUN_00043c3c(param_2,0x6e);
    if (extraout_r1_06 != 0) {
      return 0xffffffff;
    }
    iVar6 = (param_2 << 4) / 0xb;
    if (param_4 < iVar6) {
      return 0xffffffff;
    }
    __ptr_00 = malloc(0x1a0);
    __ptr_01 = malloc(param_2 << 2);
    WebRtcSpl_UpsampleBy2(param_1,(int)sVar1,__ptr_01,*(undefined4 *)this);
    for (uVar7 = 0; (int)uVar7 < param_2 * 2; uVar7 = uVar7 + 0xdc) {
      WebRtcSpl_Resample22khzTo16khz
                (__ptr_01 + uVar7,param_3 + (uVar7 / 0xdc) * 0xa0,*(undefined4 *)(this + 4),__ptr_00
                );
    }
    *param_5 = iVar6;
    goto LAB_000269f8;
  case 0xb:
    FUN_00043c3c(param_2,0x6e);
    if (extraout_r1_07 != 0) {
      return 0xffffffff;
    }
    iVar6 = (param_2 << 5) / 0xb;
    if (param_4 < iVar6) {
      return 0xffffffff;
    }
    __ptr_00 = malloc(0x1a0);
    __ptr_01 = malloc(param_2 << 2);
    WebRtcSpl_UpsampleBy2(param_1,(int)sVar1,param_3,*(undefined4 *)this);
    for (uVar7 = 0; (int)uVar7 < param_2 * 2; uVar7 = uVar7 + 0xdc) {
      WebRtcSpl_Resample22khzTo16khz
                (param_3 + uVar7,__ptr_01 + (uVar7 / 0xdc) * 0xa0,*(undefined4 *)(this + 4),__ptr_00
                );
    }
    WebRtcSpl_UpsampleBy2
              (__ptr_01,(int)(short)((param_2 << 4) / 0xb),param_3,*(undefined4 *)(this + 8));
    *param_5 = iVar6;
    goto LAB_000269f8;
  case 0xc:
    iVar6 = param_2 / 2;
    if (param_4 < iVar6) {
      return 0xffffffff;
    }
    WebRtcSpl_DownsampleBy2(param_1,(int)sVar1,param_3,*(undefined4 *)this);
LAB_00026a5c:
    *param_5 = iVar6;
    return 0;
  case 0xd:
    FUN_00043c3c(param_2,0x1e0);
    if (extraout_r1_08 != 0) {
      return 0xffffffff;
    }
    iVar6 = param_2 / 3;
    if (param_4 < iVar6) {
      return 0xffffffff;
    }
    __ptr_01 = malloc(0x7c0);
    for (uVar7 = 0; (int)uVar7 < param_2; uVar7 = uVar7 + 0x1e0) {
      WebRtcSpl_Resample48khzTo16khz
                (param_1 + uVar7,
                 ((uint)((ulonglong)uVar7 * 0xaaaaaaab >> 0x20) & 0xfffffffe) + (int)param_3,
                 *(undefined4 *)this,__ptr_01);
    }
    break;
  case 0xe:
    iVar6 = param_2;
    if (param_2 < 0) {
      iVar6 = param_2 + 3;
    }
    __size = iVar6 >> 2;
    if (param_4 < (int)__size) {
      return 0xffffffff;
    }
    __ptr_01 = malloc(param_2 & 0x7fffffff);
    WebRtcSpl_DownsampleBy2(param_1,(int)sVar1,__ptr_01,*(undefined4 *)this);
    WebRtcSpl_DownsampleBy2
              (__ptr_01,(param_2 - (param_2 >> 0x1f)) * 0x8000 >> 0x10,param_3,
               *(undefined4 *)(this + 4));
LAB_00026ad8:
    *param_5 = __size;
    goto LAB_00026c58;
  case 0xf:
    FUN_00043c3c(param_2,0x1e0);
    if (extraout_r1_09 != 0) {
      return 0xffffffff;
    }
    if (param_4 < param_2 / 6) {
      return 0xffffffff;
    }
    pvVar4 = malloc(0x7c0);
    __ptr_03 = malloc((uint)(param_2 << 1) / 3);
    for (uVar7 = 0; (int)uVar7 < param_2; uVar7 = uVar7 + 0x1e0) {
      WebRtcSpl_Resample48khzTo16khz
                (param_1 + uVar7,
                 ((uint)((ulonglong)uVar7 * 0xaaaaaaab >> 0x20) & 0xfffffffe) + (int)__ptr_03,
                 *(undefined4 *)this,pvVar4);
    }
    iVar6 = param_2 / 3;
    *param_5 = iVar6;
    free(pvVar4);
    uVar5 = *(undefined4 *)(this + 4);
    goto LAB_00026fde;
  case 0x10:
    FUN_00043c3c(param_2,0x1e0);
    if ((extraout_r1_10 != 0) || (param_4 < param_2 / 0xc)) {
      return 0xffffffff;
    }
    pvVar4 = malloc(0x7c0);
    __ptr_02 = malloc((uint)(param_2 << 1) / 3);
    __ptr_03 = malloc((uint)(param_2 << 1) / 6);
    for (uVar7 = 0; (int)uVar7 < param_2; uVar7 = uVar7 + 0x1e0) {
      WebRtcSpl_Resample48khzTo16khz
                (param_1 + uVar7,
                 ((uint)((ulonglong)uVar7 * 0xaaaaaaab >> 0x20) & 0xfffffffe) + (int)__ptr_02,
                 *(undefined4 *)this,pvVar4);
    }
    *param_5 = param_2 / 3;
    free(pvVar4);
    WebRtcSpl_DownsampleBy2(__ptr_02,(int)(short)(param_2 / 3),__ptr_03,*(undefined4 *)(this + 4));
    iVar6 = *param_5 / 2;
    *param_5 = iVar6;
    free(__ptr_02);
    uVar5 = *(undefined4 *)(this + 8);
LAB_00026fde:
    WebRtcSpl_DownsampleBy2(__ptr_03,(int)(short)iVar6,param_3,uVar5);
    free(__ptr_03);
    *param_5 = *param_5 / 2;
    return 0;
  case 0x11:
    iVar6 = param_2 * 2;
    if (param_4 < iVar6 / 3) {
      return 0xffffffff;
    }
    __ptr_01 = malloc(param_2 << 2);
    WebRtcSpl_UpsampleBy2(param_1,(int)sVar1,__ptr_01,*(undefined4 *)this);
    FUN_00043c3c(iVar6,0x1e0);
    if (extraout_r1_11 != 0) goto LAB_000269b8;
    psVar2 = malloc(0x7c0);
    for (uVar7 = 0; (int)uVar7 < iVar6; uVar7 = uVar7 + 0x1e0) {
      WebRtcSpl_Resample48khzTo16khz
                (__ptr_01 + uVar7,
                 ((uint)((ulonglong)uVar7 * 0xaaaaaaab >> 0x20) & 0xfffffffe) + (int)param_3,
                 *(undefined4 *)(this + 4),psVar2);
    }
    *param_5 = iVar6 / 3;
    free(__ptr_01);
    __ptr_01 = psVar2;
    goto LAB_00026c58;
  case 0x12:
    FUN_00043c3c(param_2,0xdc);
    if (extraout_r1_12 != 0) {
      return 0xffffffff;
    }
    if (param_4 < (param_2 << 1) / 0xb) {
      return 0xffffffff;
    }
    __ptr_00 = malloc(0x1f8);
    iVar6 = (param_2 << 2) / 0xb;
    __ptr_01 = malloc(iVar6 * 2);
    for (iVar3 = 0; iVar3 < param_2; iVar3 = iVar3 + 0xdc) {
      WebRtcSpl_Resample22khzTo8khz
                (param_1 + iVar3,__ptr_01 + (uint)(iVar3 << 2) / 0xb,*(undefined4 *)this,__ptr_00);
    }
    local_38 = (short)iVar6;
    WebRtcSpl_DownsampleBy2(__ptr_01,(int)local_38,param_3,*(undefined4 *)(this + 4));
    *param_5 = (param_2 << 2) / 0x16;
LAB_000269f8:
    free(__ptr_00);
    goto LAB_00026c58;
  case 0x13:
    FUN_00043c3c(param_2,0xdc);
    if (extraout_r1_13 != 0) {
      return 0xffffffff;
    }
    iVar6 = (param_2 << 2) / 0xb;
    if (param_4 < iVar6) {
      return 0xffffffff;
    }
    __ptr_01 = malloc(0x1f8);
    for (iVar3 = 0; iVar3 < param_2; iVar3 = iVar3 + 0xdc) {
      WebRtcSpl_Resample22khzTo8khz
                (param_1 + iVar3,param_3 + (uint)(iVar3 << 2) / 0xb,*(undefined4 *)this,__ptr_01);
    }
    break;
  case 0x14:
    FUN_00043c3c(param_2,0xdc);
    if (extraout_r1_14 != 0) {
      return 0xffffffff;
    }
    iVar6 = (param_2 << 3) / 0xb;
    if (param_4 < iVar6) {
      return 0xffffffff;
    }
    __ptr_01 = malloc(0x1a0);
    for (iVar3 = 0; iVar3 < param_2; iVar3 = iVar3 + 0xdc) {
      WebRtcSpl_Resample22khzTo16khz
                (param_1 + iVar3,param_3 + (uint)(iVar3 << 3) / 0xb,*(undefined4 *)this,__ptr_01);
    }
  }
  *param_5 = iVar6;
LAB_00026c58:
  free(__ptr_01);
  return 0;
}
