// 功能：功能未能确认；可见对 av_log 的调用。
// 名称：av_opt_show2
// 地址：0x292a8
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

undefined4
av_opt_show2(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_1 == (undefined4 *)0x0) {
    return 0xffffffff;
  }
  av_log(param_2,0x20,"%s AVOptions:\n",*(undefined4 *)*param_1);
  FUN_00028c9c(param_1,param_2,0,param_3,param_4);
  return 0;
}
