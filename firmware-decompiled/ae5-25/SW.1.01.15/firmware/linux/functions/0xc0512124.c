// 功能：功能未能确认；可见对 jent_zfree 的调用。
// 名称：jent_entropy_collector_free
// 地址：0xc0512124
// 组件：Linux
// 反编译器：Ghidra 12.2

void jent_entropy_collector_free(int param_1)

{
  jent_zfree(*(undefined4 *)(param_1 + 0x34));
  *(undefined4 *)(param_1 + 0x34) = 0;
  jent_zfree(param_1);
  return;
}
