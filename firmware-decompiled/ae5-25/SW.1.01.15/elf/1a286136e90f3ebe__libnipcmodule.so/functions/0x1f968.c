// 功能：api_data_self：复制源车辆数据并写入 self 模式默认字段（第0x16字节为0x64，其余同 normal）。
// 名称：api_data_self
// 地址：0x1f968
// 组件：libnipcmodule.so
// 反编译器：Ghidra 12.2

/* Api_VeData::api_data_self(_sTypeInfo_Vehic*, _sTypeInfo_Vehic*) */

Api_VeData * __thiscall
Api_VeData::api_data_self(Api_VeData *this,_sTypeInfo_Vehic *param_1,_sTypeInfo_Vehic *param_2)

{
  _sTypeInfo_Vehic _Var1;

  _Var1 = *param_2;
  *(undefined4 *)(param_1 + 0x20) = 1000;
  *param_1 = _Var1;
  param_1[10] = (_sTypeInfo_Vehic)0x1;
  param_1[0x14] = (_sTypeInfo_Vehic)0x1;
  param_1[0x16] = (_sTypeInfo_Vehic)0x64;
  *(undefined4 *)(param_1 + 0x18) = 100;
  *(undefined4 *)(param_1 + 0x30) = 0xa2c2a;
  return this;
}
