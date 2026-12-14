// 功能：实现 rtw_get_bcmc_stainfo：查询、读取或获取所需数据；调用 rtw_get_stainfo，读写参数对象字段。
// 名称：rtw_get_bcmc_stainfo
// 地址：0x4e532
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_get_bcmc_stainfo(int param_1)

{
  undefined4 local_e;
  undefined2 local_a;

  local_e = 0xffffffff;
  local_a = 0xffff;
  rtw_get_stainfo(param_1 + 0x1360,&local_e);
  return;
}
