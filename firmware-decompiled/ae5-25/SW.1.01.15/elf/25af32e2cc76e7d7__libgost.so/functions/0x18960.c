// 功能：实现 cryptopro_key_meshing：处理相关业务逻辑；调用 gost_dec、gost_key、gostcrypt，读写参数对象字段。
// 名称：cryptopro_key_meshing
// 地址：0x18960
// 组件：libgost.so
// 反编译器：Ghidra 12.2

void cryptopro_key_meshing(undefined4 param_1,undefined4 *param_2)

{
  undefined4 local_38;
  undefined4 uStack_34;
  undefined1 auStack_30 [32];

  gost_dec(param_1,CryptoProKeyMeshingKey,auStack_30,4);
  gost_key(param_1,auStack_30);
  gostcrypt(param_1,param_2,&local_38);
  *param_2 = local_38;
  param_2[1] = uStack_34;
  return;
}
