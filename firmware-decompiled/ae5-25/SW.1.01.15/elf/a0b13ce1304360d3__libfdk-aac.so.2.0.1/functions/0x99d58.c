// 功能：功能未能确认；函数体调用了 FUN_00099d3c、FUN_000a8b30。
// 名称：FUN_00099d58
// 地址：0x99d58
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_00099d58(int *param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00099d3c(*param_1,param_2,param_3,0);
  FUN_000a8b30(*(undefined4 *)(*param_1 + 0x10),param_3);
  return;
}
