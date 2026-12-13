// 功能：功能未能确认；可见将 1000 写入 param_1 偏移 0x20 处的操作。
// 名称：api_data_normal
// 地址：0x1f948
// 组件：libnipcmodule.so
// 反编译器：Ghidra 12.2

/* Api_VeData::api_data_normal(_sTypeInfo_Vehic*, _sTypeInfo_Vehic*) */

Api_VeData * __thiscall
Api_VeData::api_data_normal(Api_VeData *this,_sTypeInfo_Vehic *param_1,_sTypeInfo_Vehic *param_2)

{
  *param_1 = *param_2;
  param_1[10] = (_sTypeInfo_Vehic)0x1;
  param_1[0x14] = (_sTypeInfo_Vehic)0x1;
  param_1[0x16] = (_sTypeInfo_Vehic)0x1;
  *(undefined4 *)(param_1 + 0x20) = 1000;
  *(undefined4 *)(param_1 + 0x18) = 100;
  *(undefined4 *)(param_1 + 0x30) = 0xa2c2a;
  return this;
}
