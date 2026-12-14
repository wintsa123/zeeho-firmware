// 功能：实现 rtw_mp_lck：处理相关业务逻辑；调用 rtw_mp_trigger_lck，读写参数对象字段，返回处理结果。
// 名称：rtw_mp_lck
// 地址：0x8efea
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_mp_lck(int param_1)

{
  rtw_mp_trigger_lck(*(undefined4 *)(param_1 + 0x480));
  return 0;
}
