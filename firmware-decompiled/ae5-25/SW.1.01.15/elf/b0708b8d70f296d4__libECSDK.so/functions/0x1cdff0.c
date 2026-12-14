// 功能：实现 ENGINE_unregister_pkey_asn1_meths：清理、释放相关资源或注销对象；操作全局量 LAB_000e234c、DAT_003727bc。
// 名称：ENGINE_unregister_pkey_asn1_meths
// 地址：0x1cdff0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void ENGINE_unregister_pkey_asn1_meths(ENGINE *e)

{
  (*(code *)&LAB_000e234c)(&DAT_003727bc,e);
  return;
}
