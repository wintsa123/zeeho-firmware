// 功能：api_logic_setItem4：把8字节 setItem4 位域解包到 Api_VeData 的 this+0x14d..0x15f。
// 名称：api_logic_setItem4
// 地址：0x1f816
// 组件：libnipcmodule.so
// 反编译器：Ghidra 12.2

/* Api_VeData::api_logic_setItem4(unsigned char*) */

void __thiscall Api_VeData::api_logic_setItem4(Api_VeData *this,uchar *param_1)

{
  Api_VeData AVar1;
  uint uVar2;

  AVar1 = (Api_VeData)(*param_1 >> 6);
  if (AVar1 == (Api_VeData)0x3) {
    AVar1 = (Api_VeData)0xff;
  }
  this[0x14d] = AVar1;
  uVar2 = (*param_1 & 0x3f) >> 4;
  AVar1 = SUB41(uVar2,0);
  if (uVar2 == 3) {
    AVar1 = (Api_VeData)0xff;
  }
  this[0x14e] = AVar1;
  AVar1 = (Api_VeData)(*param_1 & 0xf);
  if (AVar1 == (Api_VeData)0xf) {
    AVar1 = (Api_VeData)0xff;
  }
  this[0x14f] = AVar1;
  this[0x150] = (Api_VeData)(param_1[1] >> 6);
  this[0x151] = SUB41((param_1[1] & 0x3f) >> 4,0);
  this[0x152] = SUB41((param_1[1] & 0xf) >> 2,0);
  this[0x153] = (Api_VeData)(param_1[1] & 3);
  this[0x154] = *(Api_VeData *)(param_1 + 2);
  this[0x155] = (Api_VeData)(param_1[3] >> 6);
  this[0x156] = SUB41((param_1[3] & 0x3f) >> 5,0);
  this[0x157] = (Api_VeData)(param_1[3] & 0x1f);
  this[0x158] = (Api_VeData)(param_1[4] >> 6);
  this[0x159] = SUB41((param_1[4] & 0x3f) >> 4,0);
  this[0x15a] = SUB41((param_1[4] & 0xf) >> 2,0);
  this[0x15b] = (Api_VeData)(param_1[4] & 3);
  this[0x15c] = *(Api_VeData *)(param_1 + 5);
  this[0x15d] = *(Api_VeData *)(param_1 + 6);
  this[0x15e] = (Api_VeData)(param_1[7] >> 6);
  this[0x15f] = SUB41((param_1[7] & 0x3f) >> 2,0);
  return;
}
