// 功能：功能未能确认；可见对 jent_measure_jitter 的调用。
// 名称：jent_unbiased_bit
// 地址：0xc0511c28
// 组件：Linux
// 反编译器：Ghidra 12.2

bool jent_unbiased_bit(undefined4 param_1)

{
  longlong lVar1;
  longlong lVar2;

  do {
    lVar1 = jent_measure_jitter(param_1);
    lVar2 = jent_measure_jitter(param_1);
  } while (lVar1 == lVar2);
  return lVar1 == 1;
}
