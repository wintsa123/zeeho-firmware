// 功能：GPU 硬件接口读出设备对象 +0xc8 的关电超时设置。
// 名称：gckHARDWARE_QueryPowerOffTimeout
// 地址：0xc057d134
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 gckHARDWARE_QueryPowerOffTimeout(int param_1,undefined4 *param_2)

{
  *param_2 = *(undefined4 *)(param_1 + 200);
  return 0;
}
