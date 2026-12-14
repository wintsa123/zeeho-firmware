// 功能：api_logic_setItem3：把10字节 setItem3 位域解包到 Api_VeData 的 this+0x139..0x14c。
// 名称：api_logic_setItem3
// 地址：0x1f750
// 组件：libnipcmodule.so
// 反编译器：Ghidra 12.2

/* Api_VeData::api_logic_setItem3(unsigned char*) */

void __thiscall Api_VeData::api_logic_setItem3(Api_VeData *this,uchar *param_1)

{
  Api_VeData AVar1;
  uint uVar2;

  AVar1 = (Api_VeData)(*param_1 >> 6);
  if (AVar1 == (Api_VeData)0x3) {
    AVar1 = (Api_VeData)0xff;
  }
  this[0x139] = AVar1;
  uVar2 = (*param_1 & 0x3f) >> 4;
  AVar1 = SUB41(uVar2,0);
  if (uVar2 == 3) {
    AVar1 = (Api_VeData)0xff;
  }
  this[0x13a] = AVar1;
  AVar1 = (Api_VeData)(*param_1 & 0xf);
  if (AVar1 == (Api_VeData)0xf) {
    AVar1 = (Api_VeData)0xff;
  }
  this[0x13b] = AVar1;
  AVar1 = (Api_VeData)(param_1[1] >> 4);
  if (AVar1 == (Api_VeData)0xf) {
    AVar1 = (Api_VeData)0xff;
  }
  this[0x13c] = AVar1;
  this[0x13d] = SUB41((param_1[1] & 0xf) >> 1,0);
  this[0x13e] = *(Api_VeData *)(param_1 + 2);
  this[0x13f] = (Api_VeData)(param_1[3] >> 4);
  this[0x140] = (Api_VeData)(param_1[3] & 0xf);
  this[0x141] = (Api_VeData)(param_1[4] >> 6);
  this[0x142] = SUB41((param_1[4] & 0x3f) >> 4,0);
  this[0x143] = (Api_VeData)(param_1[4] & 0xf);
  this[0x144] = (Api_VeData)(param_1[5] >> 6);
  this[0x145] = SUB41((param_1[5] & 0x3f) >> 4,0);
  this[0x146] = SUB41((param_1[5] & 0xf) >> 2,0);
  this[0x147] = (Api_VeData)(param_1[5] & 3);
  this[0x148] = (Api_VeData)(param_1[6] >> 5);
  this[0x149] = SUB41((param_1[6] & 0x1f) >> 2,0);
  this[0x14a] = *(Api_VeData *)(param_1 + 7);
  this[0x14b] = *(Api_VeData *)(param_1 + 8);
  this[0x14c] = *(Api_VeData *)(param_1 + 9);
  return;
}
