// 功能：Jitterentropy FIPS 健康测试：若 FIPS 启用，则比较前后两次生成的输出，发现重复输出时调用 jent_panic 报警，并保存本次输出用于下次检查。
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
