// 功能：实现 __nss_disable_nscd：清理、释放相关资源或注销对象；调用 FUN_41e1dd7c，使用字符串 "passwd"，并访问全局量 DAT_41e63fa8。
// 名称：__nss_disable_nscd
// 地址：0x41e1e0e0
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void __nss_disable_nscd(uint param_1)

{
  DAT_41e63fa8 = __pointer_chk_guard ^ param_1;
  DAT_41e63fa4 = 1;
  FUN_41e1dd7c("passwd","files");
  FUN_41e1dd7c("group","files");
  FUN_41e1dd7c("hosts","dns [!UNAVAIL=return] files");
  FUN_41e1dd7c("services",0);
  DAT_41e64738 = 0xffffffff;
  DAT_41e64744 = 0xffffffff;
  DAT_41e64748 = 0xffffffff;
  DAT_41e64760 = 0xffffffff;
  DAT_41e64764 = 0xffffffff;
  return;
}
