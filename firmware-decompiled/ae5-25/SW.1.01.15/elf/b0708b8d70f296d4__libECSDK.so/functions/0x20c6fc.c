// 功能：实现 ENGINE_unregister_ECDSA：清理、释放相关资源或注销对象；操作全局量 LAB_000e234c、DAT_00372d54。
// 名称：ENGINE_unregister_ECDSA
// 地址：0x20c6fc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void ENGINE_unregister_ECDSA(ENGINE *e)

{
  (*(code *)&LAB_000e234c)(&DAT_00372d54,e);
  return;
}
