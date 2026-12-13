// 功能：功能未能确认；函数体调用了 FUN_00084c30、FUN_000985f4。
// 名称：FUN_00084d68
// 地址：0x84d68
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00084d68(undefined4 param_1,int param_2,undefined4 *param_3)

{
  FUN_00084c30(param_3 + param_2 + 1,*param_3);
  FUN_000985f4(param_1,param_2,param_3);
  return;
}
