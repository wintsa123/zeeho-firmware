// 功能：功能未能确认；可见对 av_mallocz、av_freep 的调用。
// 名称：avfilter_graph_alloc
// 地址：0x3a090
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

undefined4 * avfilter_graph_alloc(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *local_c;

  puVar1 = (undefined4 *)av_mallocz(0x3c);
  local_c = puVar1;
  if (puVar1 != (undefined4 *)0x0) {
    uVar2 = av_mallocz(8);
    puVar1[8] = uVar2;
    if (local_c[8] == 0) {
      av_freep(&local_c);
      local_c = (undefined4 *)0x0;
    }
    else {
      *local_c = &PTR_s_AVFilterGraph_000b4c9c;
      av_opt_set_defaults(local_c);
    }
  }
  return local_c;
}
