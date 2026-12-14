// 功能：实现 dfb_layer_region_get_configuration：查询、读取或获取所需数据；调用 dfb_layer_region_lock、memcpy、dfb_layer_region_unlock，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：dfb_layer_region_get_configuration
// 地址：0x53fd8
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 dfb_layer_region_get_configuration(int param_1,void *param_2)

{
  int iVar1;

  iVar1 = dfb_layer_region_lock();
  if (iVar1 == 0) {
    memcpy(param_2,(void *)(param_1 + 0xcc),100);
    dfb_layer_region_unlock(param_1);
    return 0;
  }
  return 0x192fa3be;
}
