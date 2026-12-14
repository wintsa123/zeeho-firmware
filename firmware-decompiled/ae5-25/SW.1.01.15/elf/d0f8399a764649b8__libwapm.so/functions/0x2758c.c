// 功能：实现 WebRtcSpl_AutoCorrelation：处理相关业务逻辑；调用 WebRtcSpl_MaxAbsValueW16，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：WebRtcSpl_AutoCorrelation
// 地址：0x2758c
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

int WebRtcSpl_AutoCorrelation(short *param_1,uint param_2,uint param_3,int param_4,uint *param_5)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  short *psVar6;
  uint uVar7;
  uint uVar8;
  short *psVar9;

  uVar8 = param_3 & ~((int)param_3 >> 0x20);
  if ((int)param_3 < 0) {
    uVar8 = param_2;
  }
  iVar1 = WebRtcSpl_MaxAbsValueW16(param_1,(int)(short)param_2,param_3,param_4,param_4);
  uVar5 = 0;
  if (iVar1 != 0) {
    uVar7 = iVar1 * iVar1;
    if ((param_2 & 0xffff0000) == 0) {
      uVar5 = 0;
    }
    else {
      uVar5 = 0x10;
    }
    if ((param_2 >> uVar5 & 0xff00) != 0) {
      uVar5 = uVar5 + 8;
    }
    if ((param_2 >> uVar5 & 0xf0) != 0) {
      uVar5 = uVar5 + 4;
    }
    if ((param_2 >> uVar5 & 0xc) != 0) {
      uVar5 = uVar5 + 2;
    }
    if ((int)((param_2 >> uVar5) << 0x1e) < 0) {
      uVar5 = uVar5 + 1;
    }
    if ((int)((param_2 >> uVar5) << 0x1f) < 0) {
      uVar5 = uVar5 + 1;
    }
    if ((int)uVar7 < 1) {
      uVar7 = ~uVar7;
    }
    if ((uVar7 & 0xffff8000) == 0) {
      uVar2 = 0x10;
    }
    else {
      uVar2 = 0;
    }
    if ((uVar7 << uVar2 & 0xff800000) == 0) {
      uVar2 = uVar2 + 8;
    }
    if ((uVar7 << uVar2 & 0xf8000000) == 0) {
      uVar2 = uVar2 + 4;
    }
    if ((uVar7 << uVar2 & 0xe0000000) == 0) {
      uVar2 = uVar2 + 2;
    }
    if ((uVar7 << uVar2 & 0xc0000000) == 0) {
      uVar2 = uVar2 + 1;
    }
    if (uVar5 < uVar2) {
      uVar5 = 0;
    }
    else {
      uVar5 = uVar5 - uVar2;
    }
  }
  for (iVar1 = 0; iVar1 <= (int)uVar8; iVar1 = iVar1 + 1) {
    iVar4 = 0;
    psVar6 = param_1;
    psVar9 = param_1 + iVar1;
    for (iVar3 = param_2 - iVar1; 0 < iVar3; iVar3 = iVar3 + -1) {
      iVar4 = iVar4 + ((int)*psVar6 * (int)*psVar9 >> (uVar5 & 0xff));
      psVar6 = psVar6 + 1;
      psVar9 = psVar9 + 1;
    }
    *(int *)(param_4 + iVar1 * 4) = iVar4;
  }
  *param_5 = uVar5;
  return uVar8 + 1;
}
