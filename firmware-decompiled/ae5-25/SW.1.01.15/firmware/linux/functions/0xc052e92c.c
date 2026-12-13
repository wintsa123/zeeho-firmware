// 功能：功能未能确认；可见对 fprop_fraction_percpu、fprop_reflect_period_percpu 的调用。
// 名称：__fprop_inc_percpu_max
// 地址：0xc052e92c
// 组件：Linux
// 反编译器：Ghidra 12.2

void __fprop_inc_percpu_max(uint *param_1,uint *param_2,uint param_3)

{
  uint uVar1;
  uint uStack_28;
  uint auStack_24 [2];

  if (param_3 < 0x400) {
    fprop_fraction_percpu(param_1,param_2,&uStack_28,auStack_24);
    uVar1 = auStack_24[0] * ((int)param_3 >> 0x1f) +
            (int)((ulonglong)auStack_24[0] * (ulonglong)param_3 >> 0x20);
    if (uVar1 >> 10 == 0 &&
        ((uint)((ulonglong)auStack_24[0] * (ulonglong)param_3) >> 10 | uVar1 * 0x400000) < uStack_28
       ) {
      return;
    }
  }
  else {
    fprop_reflect_period_percpu();
  }
  uVar1 = *param_2;
  *param_2 = uVar1 + 1;
  param_2[1] = param_2[1] + (uint)(0xfffffffe < uVar1);
  uVar1 = *param_1;
  *param_1 = uVar1 + 1;
  param_1[1] = param_1[1] + (uint)(0xfffffffe < uVar1);
  return;
}
