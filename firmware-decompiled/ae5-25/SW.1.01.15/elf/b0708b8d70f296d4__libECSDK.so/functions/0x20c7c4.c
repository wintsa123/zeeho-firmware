// 功能：实现 ENGINE_unregister_ciphers：清理、释放相关资源或注销对象；操作全局量 LAB_000e234c、DAT_00372d58。
// 名称：ENGINE_unregister_ciphers
// 地址：0x20c7c4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void ENGINE_unregister_ciphers(ENGINE *e)

{
  (*(code *)&LAB_000e234c)(&DAT_00372d58,e);
  return;
}
