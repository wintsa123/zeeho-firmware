// 功能：实现 halrf_tssi_get_efuse：查询、读取或获取所需数据；调用 halrf_tssi_get_efuse_8733b，根据条件分支处理，读写参数对象字段。
// 名称：halrf_tssi_get_efuse
// 地址：0xf0dfa
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void halrf_tssi_get_efuse(int param_1)

{
  if ((*(uint *)(param_1 + 0x50) & 0x1000000) != 0) {
    halrf_tssi_get_efuse_8733b();
  }
  return;
}
