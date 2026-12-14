// 功能：实现 rtw_btcoex_get_ant_div_cfg：查询、读取或获取所需数据；读写参数对象字段，使用常量 0x44f0、0x3e65，返回处理结果。
// 名称：rtw_btcoex_get_ant_div_cfg
// 地址：0x60844
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

bool rtw_btcoex_get_ant_div_cfg(int param_1)

{
  return *(char *)(*(int *)(param_1 + 0x44f0) + 0x3e65) != '\0';
}
