// 功能：实现 free：清理、释放相关资源或注销对象；操作全局量 DAT_00075874。
// 名称：free
// 地址：0x18ee4
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  (*DAT_00075874)(__ptr);
  return;
}
