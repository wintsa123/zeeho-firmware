// 功能：功能未能确认；函数体调用了 FUN_0001fc58、FUN_00023d34。
// 名称：FUN_0001f1f8
// 地址：0x1f1f8
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0001f1f8(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  char *local_14 [2];

  uVar1 = FUN_0001fc58(param_2,local_14,10);
  **(undefined4 **)(param_1 + 4) = uVar1;
  if (*local_14[0] == '\0') {
    return 1;
  }
  FUN_00023d34("ERROR: Invalid value for uptr option: \'%s\'\n",param_2);
  return 0;
}
