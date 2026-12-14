// 功能：内部函数：作为内部辅助例程执行数据处理；调用 WebRtcSpl_MaxAbsValueW16、FUN_0002f332、WebRtcSpl_SqrtFloor，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0002f6f2
// 地址：0x2f6f2
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0002f6f2(undefined4 param_1,short *param_2,ushort *param_3,int *param_4)

{
  ushort uVar1;
  undefined4 uVar2;
  int iVar3;
  ushort uVar4;
  uint uVar5;
  uint uVar6;
  short *psVar7;
  undefined1 auStack_240 [256];
  short local_140;

  WebRtcSpl_MaxAbsValueW16(param_1,0x80);
  uVar2 = FUN_0002f332();
  psVar7 = param_2 + 0x7e;
  (*WebRtcAecm_WindowAndFFT)(auStack_240,param_1,param_2,uVar2);
  uVar5 = (uint)*param_2;
  param_2[1] = 0;
  param_2[0x81] = 0;
  if ((int)uVar5 < 0) {
    uVar5 = -uVar5;
  }
  param_2[0x80] = local_140;
  *param_3 = (ushort)uVar5;
  uVar6 = (uint)param_2[0x80];
  if ((int)uVar6 < 0) {
    uVar6 = -uVar6;
  }
  param_3[0x40] = (ushort)uVar6;
  *param_4 = (uVar5 & 0xffff) + (uVar6 & 0xffff);
  do {
    uVar1 = param_2[2];
    uVar4 = param_2[3];
    if (uVar1 == 0) {
      if ((short)uVar4 < 0) {
        uVar4 = -uVar4;
      }
      param_3[1] = uVar4;
    }
    else if (uVar4 == 0) {
      if ((short)uVar1 < 0) {
        uVar1 = -uVar1;
      }
      param_3[1] = uVar1;
    }
    else {
      if ((short)uVar1 < 0) {
        uVar1 = -uVar1;
      }
      if ((short)uVar4 < 0) {
        uVar4 = -uVar4;
      }
      iVar3 = (int)(short)uVar1 * (int)(short)uVar1 + (int)(short)uVar4 * (int)(short)uVar4;
      if (iVar3 < 0) {
        iVar3 = 0x7fffffff;
      }
      uVar1 = WebRtcSpl_SqrtFloor(iVar3);
      param_3[1] = uVar1;
    }
    param_2 = param_2 + 2;
    param_3 = param_3 + 1;
    *param_4 = *param_4 + (uint)*param_3;
  } while (psVar7 != param_2);
  return uVar2;
}
