// 功能：实现 rtw_remainder_len：处理相关业务逻辑；读写参数对象字段，返回处理结果。
// 名称：rtw_remainder_len
// 地址：0x782b8
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

int rtw_remainder_len(int param_1)

{
  return (*(int *)(param_1 + 0xc) + *(int *)(param_1 + 0x14)) - *(int *)(param_1 + 0x10);
}
