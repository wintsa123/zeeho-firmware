// 功能：功能未能确认；通过 *param_1 + 0x28 处的函数指针间接调用。
// 名称：FUN_000212cc
// 地址：0x212cc
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_000212cc(int *param_1,undefined4 param_2)

{
  undefined4 local_c;

  if (*(int *)(*param_1 + 0x28) == 0) {
    local_c = 0xffffffff;
  }
  else {
    local_c = (**(code **)(*param_1 + 0x28))(param_1,param_2);
  }
  return local_c;
}
