// 功能：实现 WebRtcSpl_AutoCorrToReflCoef：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xffff8000、0xff800000、0xf8000000。
// 名称：WebRtcSpl_AutoCorrToReflCoef
// 地址：0x273fc
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

void WebRtcSpl_AutoCorrToReflCoef(uint *param_1,int param_2,short *param_3)

{
  short *psVar1;
  short sVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  short *psVar10;
  short *psVar11;
  short sVar12;
  short local_74 [14];
  short local_58 [14];
  short asStack_3c [14];

  uVar4 = *param_1;
  if ((int)uVar4 < 1) {
    uVar7 = ~uVar4;
  }
  else {
    uVar7 = uVar4;
  }
  if ((uVar7 & 0xffff8000) == 0) {
    iVar3 = 0x10;
  }
  else {
    iVar3 = 0;
  }
  if ((uVar7 << iVar3 & 0xff800000) == 0) {
    iVar3 = iVar3 + 8;
  }
  if ((uVar7 << iVar3 & 0xf8000000) == 0) {
    iVar3 = iVar3 + 4;
  }
  if ((uVar7 << iVar3 & 0xe0000000) == 0) {
    iVar3 = iVar3 + 2;
  }
  if ((uVar7 << iVar3 & 0xc0000000) == 0) {
    iVar3 = iVar3 + 1;
  }
  local_58[0] = (short)((uVar4 << iVar3) >> 0x10);
  for (iVar5 = 1; iVar6 = param_2, iVar5 <= param_2; iVar5 = iVar5 + 1) {
    sVar12 = (short)((param_1[iVar5] << iVar3) >> 0x10);
    local_74[iVar5] = sVar12;
    asStack_3c[iVar5] = sVar12;
    local_58[iVar5] = sVar12;
  }
  while( true ) {
    iVar6 = iVar6 + -1;
    iVar3 = param_2 - iVar6;
    if (param_2 < iVar3) {
      return;
    }
    iVar9 = (int)local_58[0];
    iVar5 = (int)(short)((local_58[1] ^ local_58[1] >> 0xf) - (local_58[1] >> 0xf));
    if (iVar9 < iVar5) break;
    *param_3 = 0;
    if (iVar5 != 0) {
      iVar3 = 0x10;
      while (iVar3 = iVar3 + -1, iVar3 != 0) {
        iVar8 = iVar5 * 2;
        iVar5 = iVar8;
        if (iVar9 <= iVar8) {
          iVar5 = iVar8 - iVar9;
        }
        sVar12 = *param_3 * 2;
        if (iVar9 <= iVar8) {
          sVar12 = sVar12 + 1;
        }
        *param_3 = sVar12;
      }
      if (0 < local_58[1]) {
        *param_3 = -*param_3;
      }
    }
    if (iVar6 == 0) {
      return;
    }
    psVar1 = param_3 + 1;
    iVar3 = (int)*param_3;
    iVar9 = ((local_58[1] * iVar3 + 0x4000) * 2 >> 0x10) + iVar9;
    if (iVar9 < 0x8000) {
      if (iVar9 < -0x8000) {
        local_58[0] = -0x8000;
      }
      else {
        local_58[0] = (short)iVar9;
      }
    }
    else {
      local_58[0] = 0x7fff;
    }
    psVar11 = asStack_3c;
    psVar10 = local_58;
    iVar5 = 1;
    while( true ) {
      psVar11 = psVar11 + 1;
      psVar10 = psVar10 + 1;
      param_3 = psVar1;
      if (iVar6 < iVar5) break;
      sVar12 = *psVar11;
      iVar9 = ((iVar3 * sVar12 + 0x4000) * 2 >> 0x10) + (int)psVar10[1];
      if (iVar9 < 0x8000) {
        if (iVar9 < -0x8000) {
          sVar2 = -0x8000;
        }
        else {
          sVar2 = (short)iVar9;
        }
      }
      else {
        sVar2 = 0x7fff;
      }
      *psVar10 = sVar2;
      iVar9 = ((iVar3 * psVar10[1] + 0x4000) * 2 >> 0x10) + (int)sVar12;
      if (iVar9 < 0x8000) {
        if (iVar9 < -0x8000) {
          sVar12 = -0x8000;
        }
        else {
          sVar12 = (short)iVar9;
        }
      }
      else {
        sVar12 = 0x7fff;
      }
      iVar5 = iVar5 + 1;
      *psVar11 = sVar12;
    }
  }
  do {
    iVar3 = iVar3 + 1;
    *param_3 = 0;
    param_3 = param_3 + 1;
  } while (iVar3 <= param_2);
  return;
}
