// 功能：实现 ENGINE_unregister_digests：清理、释放相关资源或注销对象；操作全局量 LAB_000e234c、DAT_00372d5c。
// 名称：ENGINE_unregister_digests
// 地址：0x20c8d8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void ENGINE_unregister_digests(ENGINE *e)

{
  (*(code *)&LAB_000e234c)(&DAT_00372d5c,e);
  return;
}
