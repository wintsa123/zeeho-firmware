// 功能：将调用转交给 FUN_00022788。
// 名称：FUN_0001f84c
// 地址：0x1f84c
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_0001f84c(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_00022788(*(undefined4 *)(param_2 + 0x50c),(int)*(short *)(param_2 + 0x510),param_3,*param_1,
               param_4);
  return;
}
