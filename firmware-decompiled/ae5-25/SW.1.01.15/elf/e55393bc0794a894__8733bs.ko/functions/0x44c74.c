// 功能：返回表达式 *(undefined4 *)(*(int *)(param_1 + 0x14) + 0xc18) 的值。
// 名称：rtw_ps_deny_get
// 地址：0x44c74
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_ps_deny_get(int param_1)

{
  return *(undefined4 *)(*(int *)(param_1 + 0x14) + 0xc18);
}
