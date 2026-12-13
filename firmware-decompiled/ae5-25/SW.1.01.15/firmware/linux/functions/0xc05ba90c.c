// 功能：功能未能确认；可见对 hub_activate 的调用。
// 名称：hub_reset_resume
// 地址：0xc05ba90c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 hub_reset_resume(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  hub_activate(*(undefined4 *)(param_1 + 0x6c),5,param_3,param_4,param_4);
  return 0;
}
