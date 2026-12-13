// 功能：功能未能确认。
// 名称：FUN_00058974
// 地址：0x58974
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_00058974(float *param_1)

{
  float fVar1;

  fVar1 = (*param_1 - param_1[1]) * 0.5;
  param_1[1] = fVar1;
  *param_1 = *param_1 - fVar1;
  (*rftbsub_128)();
  (*bitrv2_128)(param_1);
                    /* WARNING: Could not recover jumptable at 0x000589dc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*cftbsub_128)(param_1);
  return;
}
