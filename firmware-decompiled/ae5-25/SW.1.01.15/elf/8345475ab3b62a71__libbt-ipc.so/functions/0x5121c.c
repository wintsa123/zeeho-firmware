// 功能：反初始化 vCard 解析器状态区（清零0x278字节），未初始化时直接跳过。
// 名称：vcard_parser_deinit
// 地址：0x5121c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void vcard_parser_deinit(void)

{
  if (DAT_00159490 == '\0') {
    return;
  }
  memset(&DAT_0015948c,0,0x278);
  return;
}
