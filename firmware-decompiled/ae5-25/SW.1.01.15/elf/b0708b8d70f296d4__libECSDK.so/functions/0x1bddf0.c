// 功能：实现 OPENSSL_showfatal：处理相关业务逻辑；调用 vfprintf。
// 名称：OPENSSL_showfatal
// 地址：0x1bddf0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void OPENSSL_showfatal(char *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;

  uStack_c = param_2;
  uStack_8 = param_3;
  uStack_4 = param_4;
  vfprintf(stderr,param_1,&uStack_c);
  return;
}
