// 功能：将调用转交给 jcopy_sample_rows。
// 名称：FUN_0002911c
// 地址：0x2911c
// 组件：libjpeg.so.62.2.0
// 反编译器：Ghidra 12.2

void FUN_0002911c(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  jcopy_sample_rows(*param_2,param_3,param_4,0,param_5,*(undefined4 *)(param_1 + 0x70));
  return;
}
