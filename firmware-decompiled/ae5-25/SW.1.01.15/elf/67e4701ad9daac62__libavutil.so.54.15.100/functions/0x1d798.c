// 功能：功能未能确认；可见对 av_dict_get、av_dict_set 的调用。
// 名称：av_dict_copy
// 地址：0x1d798
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

void av_dict_copy(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)0x0;
  while (puVar1 = (undefined4 *)av_dict_get(param_2,"",puVar1,2), puVar1 != (undefined4 *)0x0) {
    av_dict_set(param_1,*puVar1,puVar1[1],param_3);
  }
  return;
}
