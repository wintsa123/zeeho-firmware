// 功能：功能未能确认；可见对 jent_fips_enabled、jent_gen_entropy 的调用。
// 名称：jent_fips_test
// 地址：0xc0511fac
// 组件：Linux
// 反编译器：Ghidra 12.2

void jent_fips_test(int *param_1)

{
  int iVar1;

  iVar1 = jent_fips_enabled();
  if (iVar1 != 0) {
    if (param_1[3] == 0 && param_1[2] == 0) {
      param_1[2] = *param_1;
      param_1[3] = param_1[1];
      jent_gen_entropy(param_1);
    }
    if (param_1[1] == param_1[3] && *param_1 == param_1[2]) {
      jent_panic("jitterentropy: Duplicate output detected\n");
    }
    param_1[2] = *param_1;
    param_1[3] = param_1[1];
  }
  return;
}
