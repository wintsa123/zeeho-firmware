// 功能：将调用转交给 _rtw_read32。
// 名称：odm_read_4byte
// 地址：0xd0466
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void odm_read_4byte(undefined4 *param_1)

{
  _rtw_read32(*param_1);
  return;
}
