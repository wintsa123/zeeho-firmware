// 功能：读取 iqk_status_88xx。
// 名称：get_iqk_status_88xx
// 地址：0xbad6c
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 get_iqk_status_88xx(int param_1,undefined4 *param_2)

{
  *param_2 = *(undefined4 *)(param_1 + 0x18c);
  return 0;
}
