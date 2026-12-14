// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000840e8、__stack_chk_fail，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00084664
// 地址：0x84664
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_00084664(float *param_1,float *param_2,float *param_3,int param_4)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float local_f8c [240];
  float afStack_bcc [252];
  float local_7dc [240];
  float afStack_41c [252];
  int local_2c;

  local_2c = __stack_chk_guard;
  pfVar1 = local_7dc;
  pfVar2 = local_f8c;
  do {
    fVar5 = *param_1;
    param_1 = param_1 + 1;
    fVar6 = *param_2;
    param_2 = param_2 + 1;
    *pfVar2 = fVar5 + fVar6;
    pfVar2 = pfVar2 + 1;
    *pfVar1 = fVar5 - fVar6;
    pfVar1 = pfVar1 + 1;
  } while (pfVar2 != afStack_bcc);
  FUN_000840e8(local_f8c,&WebRtcIsac_kLowerApFactorsFloat,0xf0,2,param_4 + 0x98);
  FUN_000840e8(local_7dc,&WebRtcIsac_kUpperApFactorsFloat,0xf0,2,param_4 + 0x80);
  pfVar1 = param_3 + 1;
  pfVar2 = local_7dc;
  pfVar4 = local_f8c;
  do {
    pfVar3 = pfVar2 + 1;
    fVar5 = *pfVar4;
    pfVar1[-1] = *pfVar2;
    *pfVar1 = fVar5;
    pfVar1 = pfVar1 + 2;
    pfVar2 = pfVar3;
    pfVar4 = pfVar4 + 1;
  } while (pfVar3 != afStack_41c);
  pfVar2 = param_3 + 0x1e0;
  pfVar1 = param_3;
  do {
    fVar7 = *pfVar1;
    fVar6 = *(float *)(param_4 + 0xb0);
    fVar5 = *(float *)(param_4 + 0xb4);
    *(float *)(param_4 + 0xb4) = fVar6;
    *(float *)(param_4 + 0xb0) = (fVar7 - fVar6 * -1.9970105) - fVar5 * 0.997142;
    *pfVar1 = fVar7 + fVar6 * 0.017010493 + fVar5 * -0.017042045;
    pfVar1 = pfVar1 + 1;
  } while (pfVar1 != pfVar2);
  do {
    fVar7 = *param_3;
    fVar6 = *(float *)(param_4 + 0xb8);
    fVar5 = *(float *)(param_4 + 0xbc);
    *(float *)(param_4 + 0xbc) = fVar6;
    *(float *)(param_4 + 0xb8) = (fVar7 - fVar6 * -1.9864529) - fVar5 * 0.9867244;
    *param_3 = fVar7 + fVar6 * 0.006452945 + fVar5 * -0.0066243554;
    param_3 = param_3 + 1;
  } while (pfVar2 != param_3);
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
