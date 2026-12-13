// 功能：功能未能确认；间接跳转在伪代码中表示为通过 DAT_00075874 的调用。
// 名称：curl_free
// 地址：0x24ed4
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void curl_free(void *__ptr)

{
  (*DAT_00075874)(__ptr);
  return;
}
