// 功能：ECSDKFrameworkImpl：判断是否为 ECMirrorConfigSame。
// 名称：isECMirrorConfigSame
// 地址：0x5e940
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::ECSDKFrameworkImpl::isECMirrorConfigSame(ECSDKFrameWork::ECMirrorConfig,
   ECSDKFrameWork::ECMirrorConfig) */

undefined4 __thiscall
ECSDKFrameWork::ECSDKFrameworkImpl::isECMirrorConfigSame
          (undefined4 param_1,int *param_2,int *param_3)

{
  short *psVar1;
  short *psVar2;
  undefined4 uVar3;
  int iVar4;
  short *psVar5;
  int iVar6;

  if ((((*param_2 != *param_3) || (param_2[1] != param_3[1])) || (param_2[2] != param_3[2])) ||
     (((param_2[3] != param_3[3] || (param_2[4] != param_3[4])) ||
      ((param_2[6] != param_3[6] ||
       ((param_2[5] != param_3[5] || ((short)param_2[7] != (short)param_3[7])))))))) {
    return 0;
  }
  psVar2 = (short *)param_2[8];
  iVar6 = (param_2[9] - (int)psVar2 >> 1) * -0x45d1745d;
  if ((iVar6 == (param_3[9] - param_3[8] >> 1) * -0x45d1745d) &&
     (((*(double *)(param_2 + 0xc) == *(double *)(param_3 + 0xc) &&
       (*(double *)(param_2 + 0xe) == *(double *)(param_3 + 0xe))) &&
      (param_2[0x10] == param_3[0x10])))) {
    psVar5 = (short *)param_3[8];
    for (iVar4 = 0; iVar6 != iVar4; iVar4 = iVar4 + 1) {
      if ((((*psVar2 != *psVar5) || ((char)psVar2[1] != (char)psVar5[1])) ||
          (((psVar2[2] != psVar5[2] || ((psVar2[3] != psVar5[3] || (psVar2[4] != psVar5[4])))) ||
           (psVar2[5] != psVar5[5])))) ||
         (((((char)psVar2[6] != (char)psVar5[6] || (psVar2[7] != psVar5[7])) ||
           (psVar2[8] != psVar5[8])) || (psVar2[9] != psVar5[9])))) goto LAB_0005e9aa;
      psVar1 = psVar2 + 10;
      psVar2 = psVar2 + 0xb;
      if (*psVar1 != psVar5[10]) goto LAB_0005e9aa;
      psVar5 = psVar5 + 0xb;
    }
    uVar3 = 1;
  }
  else {
LAB_0005e9aa:
    uVar3 = 0;
  }
  return uVar3;
}
