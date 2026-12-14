// 功能：实现 rtw_check_amsdu_disable：清理、释放相关资源或注销对象；根据条件分支处理，返回处理结果。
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
