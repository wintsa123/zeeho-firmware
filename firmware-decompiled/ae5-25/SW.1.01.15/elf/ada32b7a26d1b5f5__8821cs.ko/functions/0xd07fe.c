// 功能：将调用转交给 EFUSE_ShadowRead。
// 名称：odm_efuse_logical_map_read
// 地址：0xd07fe
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void odm_efuse_logical_map_read(undefined4 *param_1)

{
  EFUSE_ShadowRead(*param_1);
  return;
}
