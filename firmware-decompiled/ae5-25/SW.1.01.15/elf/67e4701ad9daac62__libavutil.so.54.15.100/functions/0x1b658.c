// 功能：功能未能确认；可见对 av_mallocz、av_freep 的调用。
// 名称：av_buffer_create
// 地址：0x1b658
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

undefined4 *
av_buffer_create(undefined4 param_1,undefined4 param_2,code *param_3,undefined4 param_4,int param_5)

{
  undefined4 *puVar1;
  undefined4 *local_1c;

  local_1c = (undefined4 *)0x0;
  local_1c = (undefined4 *)av_mallocz(0x18);
  puVar1 = (undefined4 *)0x0;
  if (local_1c != (undefined4 *)0x0) {
    *local_1c = param_1;
    local_1c[1] = param_2;
    if (param_3 == (code *)0x0) {
      param_3 = av_buffer_default_free + 1;
    }
    local_1c[2] = 1;
    local_1c[3] = param_3;
    local_1c[4] = param_4;
    if (param_5 << 0x1f < 0) {
      local_1c[5] = local_1c[5] | 1;
    }
    puVar1 = (undefined4 *)av_mallocz(0xc);
    if (puVar1 == (undefined4 *)0x0) {
      av_freep(&local_1c);
    }
    else {
      puVar1[1] = param_1;
      puVar1[2] = param_2;
      *puVar1 = local_1c;
    }
  }
  return puVar1;
}
