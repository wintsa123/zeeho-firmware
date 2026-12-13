// 功能：功能未能确认；可见对 do_imr_test_8821c 的调用。
// 名称：halrf_do_imr_test
// 地址：0xeb1ec
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void halrf_do_imr_test(int param_1,int param_2)

{
  if (param_2 == 0) {
    return;
  }
  if (*(int *)(param_1 + 0x50) == 0x2000) {
    do_imr_test_8821c();
  }
  return;
}
