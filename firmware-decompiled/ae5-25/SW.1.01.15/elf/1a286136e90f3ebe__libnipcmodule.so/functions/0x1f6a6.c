// 功能：api_logic_setItem2：把8字节 setItem2 位域解包到 Api_VeData 的 this+0x129..0x138，并对 0xF/3 保留码归一为0xFF。
// 名称：api_logic_setItem2
// 地址：0x1f6a6
// 组件：libnipcmodule.so
// 反编译器：Ghidra 12.2

/* Api_VeData::api_logic_setItem2(unsigned char*) */

void __thiscall Api_VeData::api_logic_setItem2(Api_VeData *this,uchar *param_1)

{
  Api_VeData AVar1;
  uint uVar2;

  this[0x129] = (Api_VeData)*param_1;
  this[0x12a] = *(Api_VeData *)(param_1 + 1);
  AVar1 = (Api_VeData)(param_1[2] >> 4);
  if (AVar1 == (Api_VeData)0xf) {
    AVar1 = (Api_VeData)0xff;
  }
  this[299] = AVar1;
  AVar1 = (Api_VeData)(param_1[2] & 0xf);
  if (AVar1 == (Api_VeData)0xf) {
    AVar1 = (Api_VeData)0xff;
  }
  this[300] = AVar1;
  AVar1 = (Api_VeData)(param_1[3] >> 6);
  if (AVar1 == (Api_VeData)0x3) {
    AVar1 = (Api_VeData)0xff;
  }
  this[0x12d] = AVar1;
  uVar2 = (param_1[3] & 0x3f) >> 4;
  AVar1 = SUB41(uVar2,0);
  if (uVar2 == 3) {
    AVar1 = (Api_VeData)0xff;
  }
  this[0x12e] = AVar1;
  AVar1 = (Api_VeData)(param_1[3] & 0xf);
  if (AVar1 == (Api_VeData)0xf) {
    AVar1 = (Api_VeData)0xff;
  }
  this[0x12f] = AVar1;
  AVar1 = (Api_VeData)(param_1[4] >> 4);
  if (AVar1 == (Api_VeData)0xf) {
    AVar1 = (Api_VeData)0xff;
  }
  this[0x130] = AVar1;
  this[0x131] = SUB41((param_1[4] & 0xf) >> 2,0);
  this[0x132] = (Api_VeData)(param_1[4] & 3);
  AVar1 = (Api_VeData)(param_1[5] >> 4);
  if (AVar1 == (Api_VeData)0xf) {
    AVar1 = (Api_VeData)0xff;
  }
  this[0x133] = AVar1;
  this[0x135] = SUB41((param_1[5] & 0xf) >> 2,0);
  this[0x136] = (Api_VeData)(param_1[5] & 3);
  this[0x137] = *(Api_VeData *)(param_1 + 6);
  this[0x138] = *(Api_VeData *)(param_1 + 7);
  return;
}
