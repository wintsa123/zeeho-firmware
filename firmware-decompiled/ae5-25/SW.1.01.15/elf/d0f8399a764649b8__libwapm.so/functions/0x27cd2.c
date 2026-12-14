// 功能：实现 WebRtcSpl_FilterAR：处理相关业务逻辑；调用 WebRtcSpl_CopyFromEndW16，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：WebRtcSpl_FilterAR
// 地址：0x27cd2
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

int WebRtcSpl_FilterAR(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                      int param_7,undefined4 param_8,int param_9,int param_10)

{
  undefined2 *puVar1;
  int iVar2;
  short *psVar3;
  int iVar4;
  undefined2 *puVar5;
  int iVar6;
  int iVar7;
  short *psVar8;
  short *psVar9;
  int iVar10;
  short *psVar11;
  int iVar12;
  short *local_3c;

  local_3c = (short *)(param_9 + -2);
  psVar11 = (short *)(param_10 + -2);
  iVar4 = 0;
  while (iVar4 < param_4) {
    iVar12 = iVar4 + 1;
    iVar7 = 1;
    iVar6 = 0;
    if (iVar4 < param_2) {
      iVar2 = iVar12;
    }
    else {
      iVar2 = param_2;
    }
    iVar4 = (int)*(short *)(param_3 + iVar4 * 2) << 0xc;
    psVar3 = local_3c;
    psVar8 = psVar11;
    for (; iVar7 < iVar2; iVar7 = iVar7 + 1) {
      iVar10 = (int)*(short *)(param_1 + iVar7 * 2);
      iVar4 = iVar4 - *psVar3 * iVar10;
      iVar6 = iVar6 - *psVar8 * iVar10;
      psVar3 = psVar3 + -1;
      psVar8 = psVar8 + -1;
    }
    iVar7 = (iVar2 + -1) * 2;
    if (iVar2 < 1) {
      iVar7 = 0;
    }
    psVar3 = (short *)(param_1 + iVar7);
    psVar8 = (short *)(param_5 + (param_6 + 0x7fffffff) * 2);
    psVar9 = (short *)(param_7 + (param_6 + 0x7fffffff) * 2);
    for (iVar7 = iVar12; iVar7 < param_2; iVar7 = iVar7 + 1) {
      psVar3 = psVar3 + 1;
      iVar4 = iVar4 - (int)*psVar8 * (int)*psVar3;
      iVar6 = iVar6 - (int)*psVar9 * (int)*psVar3;
      psVar8 = psVar8 + -1;
      psVar9 = psVar9 + -1;
    }
    iVar4 = iVar4 + (iVar6 >> 0xc);
    iVar6 = iVar4 + 0x800 >> 0xc;
    local_3c = local_3c + 1;
    *local_3c = (short)iVar6;
    psVar11 = psVar11 + 1;
    *psVar11 = (short)iVar4 - (short)(iVar6 << 0xc);
    iVar4 = iVar12;
  }
  if (param_4 < param_6) {
    puVar1 = (undefined2 *)(param_7 + param_4 * 2);
    puVar5 = (undefined2 *)(param_5 + param_4 * 2);
    for (iVar4 = 0; iVar4 < param_6 - param_4; iVar4 = iVar4 + 1) {
      *(undefined2 *)(param_5 + iVar4 * 2) = *puVar5;
      *(undefined2 *)(param_7 + iVar4 * 2) = *puVar1;
      puVar1 = puVar1 + 1;
      puVar5 = puVar5 + 1;
    }
    puVar1 = (undefined2 *)(param_5 + (param_6 - param_4) * 2);
    for (iVar4 = 0; iVar4 < param_4; iVar4 = iVar4 + 1) {
      *puVar1 = *(undefined2 *)(param_9 + iVar4 * 2);
      *puVar1 = *(undefined2 *)(param_10 + iVar4 * 2);
      puVar1 = puVar1 + 1;
    }
  }
  else {
    iVar4 = (int)(short)((short)param_2 + -1);
    WebRtcSpl_CopyFromEndW16(param_9,(int)(short)param_4,iVar4);
    WebRtcSpl_CopyFromEndW16(param_10,(int)(short)param_4,iVar4,param_7);
  }
  return param_4;
}
