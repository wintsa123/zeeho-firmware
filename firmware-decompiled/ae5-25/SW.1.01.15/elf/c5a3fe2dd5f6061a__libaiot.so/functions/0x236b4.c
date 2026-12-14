// 功能：实现 mbedtls_free：清理、释放相关资源或注销对象；操作全局量 DAT_000536a8，反编译提示：间接跳转在伪代码中表示为通过 DAT_000536a8 的调用。
// 名称：mbedtls_free
// 地址：0x236b4
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void mbedtls_free(void *__ptr)

{
  (*DAT_000536a8)(__ptr);
  return;
}
