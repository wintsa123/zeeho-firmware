// 功能：实现 rtw_chset_search_ch_by_band：查询、读取或获取所需数据；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：rtw_chset_search_ch_by_band
// 地址：0x2d7d6
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

int rtw_chset_search_ch_by_band(byte *param_1,uint param_2,uint param_3)

{
  int iVar1;

  if (param_3 == 0) {
    return -1;
  }
  iVar1 = 0;
  while( true ) {
    if (param_1[1] == 0) {
      return -1;
    }
    if ((*param_1 == param_2) && (param_1[1] == param_3)) break;
    iVar1 = iVar1 + 1;
    param_1 = param_1 + 0x10;
    if (iVar1 == 0x2a) {
      return -1;
    }
  }
  return iVar1;
}
