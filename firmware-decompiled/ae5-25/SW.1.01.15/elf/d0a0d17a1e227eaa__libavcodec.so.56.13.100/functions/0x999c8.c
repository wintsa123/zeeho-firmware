// 功能：功能未能确认；可见对 av_malloc、av_freep 的调用。
// 名称：av_mdct_init
// 地址：0x999c8
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int av_mdct_init(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int local_1c [2];

  local_1c[0] = av_malloc(0x40);
  if ((local_1c[0] == 0) || (iVar1 = FUN_0003dc1c(local_1c[0],param_1,param_2), iVar1 == 0)) {
    return local_1c[0];
  }
  av_freep(local_1c);
  return local_1c[0];
}
