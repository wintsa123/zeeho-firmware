// 功能：实现 keyWrapCryptoPro：处理相关业务逻辑；调用 keyDiversifyCryptoPro、gost_key、gost_enc、gost_mac_iv，读写参数对象字段。
// 名称：keyWrapCryptoPro
// 地址：0x1e2bc
// 组件：libgost.so
// 反编译器：Ghidra 12.2

undefined4
keyWrapCryptoPro(undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4,
                undefined4 *param_5)

{
  undefined4 uVar1;
  undefined1 auStack_38 [32];

  keyDiversifyCryptoPro();
  gost_key(param_1,auStack_38);
  uVar1 = param_3[1];
  *param_5 = *param_3;
  param_5[1] = uVar1;
  gost_enc(param_1,param_4,param_5 + 2,4);
  gost_mac_iv(param_1,0x20,param_3,param_4,0x20,param_5 + 10);
  return 1;
}
