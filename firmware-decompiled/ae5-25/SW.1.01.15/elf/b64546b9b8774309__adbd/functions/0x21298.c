// 功能：功能未能确认；通过 *param_1 + 0x24 处的函数指针间接调用。
// 名称：FUN_00021298
// 地址：0x21298
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_00021298(int *param_1,undefined4 param_2)

{
  undefined4 local_c;

  if (*(int *)(*param_1 + 0x24) == 0) {
    local_c = 0xffffffff;
  }
  else {
    local_c = (**(code **)(*param_1 + 0x24))(param_1,param_2);
  }
  return local_c;
}
