// 功能：实现 WebRtcAec_InitAec：初始化、分配或创建对象并建立所需关联；调用 WebRtc_InitBuffer、WebRtc_InitDelayEstimator、memset、WebRtcAec_InitMetrics、aec_rdft_init，操作全局量 DAT_35c9539c、LAB_0002c060_1，根据条件分支处理，包含循环遍历。
// 名称：WebRtcAec_InitAec
// 地址：0x2da90
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

undefined4 WebRtcAec_InitAec(undefined4 *param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 *puVar3;
  undefined4 *puVar5;
  undefined4 *puVar4;

  param_1[0x1730] = param_2;
  if (param_2 == 8000) {
    param_1[0x1732] = 0x3f19999a;
    puVar3 = (undefined1 *)0x360637bd;
  }
  else {
    param_1[0x1732] = 0x3f000000;
    puVar3 = &DAT_35c9539c;
  }
  param_1[0x1733] = puVar3;
  iVar1 = WebRtc_InitBuffer(param_1[6]);
  if ((((iVar1 != -1) && (iVar1 = WebRtc_InitBuffer(param_1[7]), iVar1 != -1)) &&
      (iVar1 = WebRtc_InitBuffer(param_1[8]), iVar1 != -1)) &&
     (((iVar1 = WebRtc_InitBuffer(param_1[9]), iVar1 != -1 &&
       (iVar1 = WebRtc_InitBuffer(param_1[0x172c]), iVar1 != -1)) &&
      (iVar1 = WebRtc_InitBuffer(param_1[0x172d]), iVar1 != -1)))) {
    param_1[0x172e] = 0;
    iVar1 = WebRtc_InitDelayEstimator(param_1[0x17c6]);
    if (iVar1 == 0) {
      param_1[0x17c5] = 0;
      memset(param_1 + 0x177a,0,300);
      param_1[0x16e6] = 0xc1380000;
      param_1[0x16e7] = 0x40000000;
      if (param_1[0x1730] == 32000) {
        iVar1 = 2;
      }
      else {
        iVar1 = (int)(short)((short)param_1[0x1730] / 8000);
      }
      param_1[0x172f] = iVar1;
      *param_1 = 0;
      param_1[1] = 0;
      param_1[3] = 0;
      param_1[4] = 0;
      param_1[2] = 0;
      memset(param_1 + 10,0,0x200);
      memset(param_1 + 0x8a,0,0x200);
      memset(param_1 + 0x10a,0,0x200);
      memset(param_1 + 0x18a,0,0x104);
      memset(param_1 + 0x1cb,0,0x104);
      puVar2 = memset(param_1 + 0x24d,0,0x104);
      param_1[0x28e] = puVar2;
      param_1[0x1734] = 0;
      puVar4 = param_1 + 0x20c;
      do {
        puVar5 = puVar4 + 1;
        *puVar4 = 0x49742400;
        puVar4 = puVar5;
      } while (puVar5 != puVar2);
      param_1[0x172b] = 0;
      memset(param_1 + 0x28f,0,0x1860);
      memset(param_1 + 0x8a7,0,0x1860);
      memset(param_1 + 0xebf,0,0x208);
      memset(param_1 + 0xf41,0,0x208);
      memset(param_1 + 0xfc3,0,0x1860);
      memset(param_1 + 0x165d,0,0x104);
      puVar4 = param_1 + 0x161c;
      do {
        puVar2 = puVar4 + 1;
        *puVar4 = 0x3f800000;
        puVar4 = puVar2;
      } while (puVar2 != param_1 + 0x165d);
      puVar4 = param_1 + 0x15db;
      do {
        puVar2 = puVar4 + 1;
        *puVar4 = 0x3f800000;
        puVar4 = puVar2;
      } while (puVar2 != param_1 + 0x161c);
      memset(param_1 + 0x169e,0,0x104);
      memset(param_1 + 0x16e8,0,0x100);
      param_1[0x16df] = 0x3f800000;
      param_1[0x16e0] = 0x3f800000;
      param_1[0x16e1] = 0x3f800000;
      param_1[0x16e2] = 0;
      param_1[0x16e3] = 0;
      param_1[0x16e4] = 0x40000000;
      param_1[0x16e5] = 0x40000000;
      param_1[0x1728] = 0;
      param_1[0x1729] = 0;
      *(undefined2 *)(param_1 + 0x172a) = 0;
      param_1[0x1731] = 0x309;
      param_1[5] = 0;
      param_1[0x1751] = 0;
      WebRtcAec_InitMetrics(param_1);
      WebRtcAec_FilterFar = &LAB_0002c060_1;
      WebRtcAec_ScaleErrorSignal = 0x2c435;
      WebRtcAec_FilterAdaptation = 0x2c26d;
      WebRtcAec_OverdriveAndSuppress = 0x2c1c5;
      (*WebRtc_GetCPUInfo)(0);
      aec_rdft_init();
      return 0;
    }
  }
  return 0xffffffff;
}
