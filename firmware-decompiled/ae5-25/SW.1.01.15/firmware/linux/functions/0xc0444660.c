// 功能：添加 timer。
// 名称：add_timer
// 地址：0xc0444660
// 组件：Linux
// 反编译器：Ghidra 12.2

void add_timer(int param_1)

{
  code *pcVar1;

  if (*(int *)(param_1 + 4) != 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc044466a);
    (*pcVar1)();
  }
  mod_timer(param_1,*(undefined4 *)(param_1 + 8));
  return;
}
