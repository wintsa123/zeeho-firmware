// 功能：实现 aec_rdft_forward_128：处理相关业务逻辑；调用 FUN_0002e5d0，包含循环遍历，读写参数对象字段。
// 名称：aec_rdft_forward_128
// 地址：0x2e734
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

void aec_rdft_forward_128(float *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;

  FUN_0002e5d0(0x80,param_1,param_3,param_4,param_4);
  (*cft1st_128)(param_1);
  (*cftmdl_128)(param_1);
  pfVar1 = param_1;
  do {
    pfVar2 = pfVar1 + 2;
    fVar6 = pfVar1[1] + pfVar1[0x21];
    fVar9 = pfVar1[1] - pfVar1[0x21];
    fVar5 = *pfVar1 + pfVar1[0x20];
    fVar3 = pfVar1[0x40] + pfVar1[0x60];
    fVar8 = *pfVar1 - pfVar1[0x20];
    fVar4 = pfVar1[0x41] + pfVar1[0x61];
    fVar7 = pfVar1[0x41] - pfVar1[0x61];
    *pfVar1 = fVar5 + fVar3;
    pfVar1[1] = fVar6 + fVar4;
    pfVar1[0x41] = fVar6 - fVar4;
    fVar4 = pfVar1[0x40] - pfVar1[0x60];
    pfVar1[0x20] = fVar8 - fVar7;
    pfVar1[0x40] = fVar5 - fVar3;
    pfVar1[0x60] = fVar8 + fVar7;
    pfVar1[0x21] = fVar9 + fVar4;
    pfVar1[0x61] = fVar9 - fVar4;
    pfVar1 = pfVar2;
  } while (param_1 + 0x20 != pfVar2);
  (*rftfsub_128)(param_1);
  fVar3 = *param_1;
  *param_1 = fVar3 + param_1[1];
  param_1[1] = fVar3 - param_1[1];
  return;
}
