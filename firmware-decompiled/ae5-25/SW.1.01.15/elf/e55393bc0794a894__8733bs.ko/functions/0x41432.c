// 功能：实现 rtw_iface_bcmc_id_get：查询、读取或获取所需数据；读写参数对象字段，使用常量 0x4774、0x14c，返回处理结果。
// 名称：rtw_iface_bcmc_id_get
// 地址：0x41432
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined1 rtw_iface_bcmc_id_get(int param_1)

{
  return *(undefined1 *)(*(int *)(param_1 + 0x14) + (uint)*(byte *)(param_1 + 0x4774) + 0x14c);
}
