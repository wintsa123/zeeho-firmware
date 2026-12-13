// 功能：功能未能确认；可见对 av_malloc、av_opt_set_defaults 的调用。
// 名称：avformat_alloc_context
// 地址：0x78e30
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 * avformat_alloc_context(void)

{
  undefined4 *__s;
  int iVar1;

  __s = (undefined4 *)av_malloc(0x570);
  if (__s != (undefined4 *)0x0) {
    memset(__s,0,0x570);
    *__s = &PTR_s_AVFormatContext_000c16ef_1_000e16b0;
    av_opt_set_defaults(__s);
    __s[0x148] = 0;
    __s[0x149] = 0x80000000;
    iVar1 = av_mallocz(8);
    __s[0x14c] = iVar1;
    if (iVar1 == 0) {
      avformat_free_context(__s);
      __s = (undefined4 *)0x0;
    }
  }
  return __s;
}
