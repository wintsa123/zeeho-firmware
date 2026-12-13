// 功能：功能未能确认；可见对 av_log 的调用。
// 名称：FUN_0001f714
// 地址：0x1f714
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_0001f714(int param_1)

{
  if (param_1 == 0) {
    return 0xffffffdf;
  }
  av_log(param_1,0x10,"%g is too large\n");
  return 0xffffffdf;
}
