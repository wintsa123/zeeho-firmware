// 功能：功能未能确认；可见对 getname、filename_create 的调用。
// 名称：user_path_create
// 地址：0xc049864c
// 组件：Linux
// 反编译器：Ghidra 12.2

void user_path_create(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  uVar1 = getname(param_2);
  filename_create(param_1,uVar1,param_3,param_4);
  return;
}
