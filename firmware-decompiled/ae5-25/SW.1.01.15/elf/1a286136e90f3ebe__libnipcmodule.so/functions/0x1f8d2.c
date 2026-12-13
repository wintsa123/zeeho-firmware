// 功能：功能未能确认；可见对 SUB41 的调用。
// 名称：api_logic_setItem6
// 地址：0x1f8d2
// 组件：libnipcmodule.so
// 反编译器：Ghidra 12.2

/* Api_VeData::api_logic_setItem6(unsigned char*) */

void __thiscall Api_VeData::api_logic_setItem6(Api_VeData *this,uchar *param_1)

{
  this[0x160] = (Api_VeData)(*param_1 >> 6);
  this[0x161] = SUB41((*param_1 & 0x3f) >> 4,0);
  this[0x162] = SUB41((*param_1 & 0xf) >> 3,0);
  this[0x163] = SUB41((*param_1 & 7) >> 2,0);
  this[0x164] = (Api_VeData)(*param_1 & 3);
  this[0x165] = (Api_VeData)(param_1[1] >> 5);
  return;
}
