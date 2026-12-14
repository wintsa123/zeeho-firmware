// 功能：实现 rtw_is_wmmps_mode：检查条件或比较数据并返回判断结果；根据条件分支处理，读写参数对象字段，使用常量 0x56e、0x56a，返回处理结果。
// 名称：rtw_is_wmmps_mode
// 地址：0x2900e
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

bool rtw_is_wmmps_mode(int param_1)

{
  if (*(char *)(param_1 + 0x56e) == '\0') {
    return false;
  }
  return *(char *)(param_1 + 0x56a) != '\0';
}
