// 功能：功能未能确认；检查 param_2 与掩码 2 按位与的结果是否为零。
// 名称：rtw_check_amsdu_disable
// 地址：0x265c8
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

bool rtw_check_amsdu_disable(int param_1,uint param_2)

{
  if (param_1 == 0) {
    if ((param_2 & 2) != 0) {
      return true;
    }
  }
  else if ((param_1 == 1) && ((param_2 & 1) == 0)) {
    return true;
  }
  return param_1 == 2;
}
