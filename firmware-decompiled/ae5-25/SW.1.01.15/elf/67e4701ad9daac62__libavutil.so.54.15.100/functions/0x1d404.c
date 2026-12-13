// 功能：功能未能确认。
// 名称：av_dict_count
// 地址：0x1d404
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

undefined4 av_dict_count(undefined4 *param_1)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (param_1 != (undefined4 *)0x0) {
    uVar1 = *param_1;
  }
  return uVar1;
}
