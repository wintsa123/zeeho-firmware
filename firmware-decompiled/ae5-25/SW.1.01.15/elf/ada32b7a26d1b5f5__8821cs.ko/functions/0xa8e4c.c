// 功能：将调用转交给 _rtw_write32。
// 名称：halwifionly_write4byte
// 地址：0xa8e4c
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void halwifionly_write4byte(undefined4 *param_1)

{
  _rtw_write32(*param_1);
  return;
}
