// 功能：功能未能确认；函数体调用了 FUN_000e2e14、FUN_000e6ef0。
// 名称：FUN_0002e900
// 地址：0x2e900
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0002e900(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  char *local_14 [2];

  uVar1 = FUN_000e2e14(param_2,local_14,10);
  **(undefined4 **)(param_1 + 4) = uVar1;
  if (*local_14[0] == '\0') {
    return 1;
  }
  FUN_000e6ef0("ERROR: Invalid value for int option: \'%s\'\n",param_2);
  return 0;
}
