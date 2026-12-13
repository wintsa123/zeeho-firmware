// 功能：功能未能确认；函数体调用了 FUN_00081bc0。
// 名称：FUN_00081c7a
// 地址：0x81c7a
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_00081c7a(undefined4 param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  undefined4 uVar1;
  int local_c;

  local_c = 0;
  if (param_4 != (int *)0x0) {
    local_c = *param_4 + 0x18;
  }
  uVar1 = FUN_00081bc0(param_1,param_2,param_3,local_c);
  return uVar1;
}
