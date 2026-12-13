// 功能：将调用转交给 FUN_0003bdec。
// 名称：FUN_00027d0c
// 地址：0x27d0c
// 组件：libturbojpeg.so.0.1.0
// 反编译器：Ghidra 12.2

void FUN_00027d0c(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  FUN_0003bdec(*param_2,param_3,param_4,0,param_5,*(undefined4 *)(param_1 + 0x70));
  return;
}
