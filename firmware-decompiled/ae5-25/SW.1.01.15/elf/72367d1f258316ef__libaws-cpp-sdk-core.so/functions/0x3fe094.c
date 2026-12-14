// 功能：校验 aws_string 结构：非空、长度字段与终止符位置符合约定时返回 1，否则返回 0。
// 名称：FUN_003fe094
// 地址：0x3fe094
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_003fe094(int param_1)

{
  undefined4 uVar1;

  if ((param_1 == 0) ||
     (((*(int *)(param_1 + 4) != -1 && (param_1 == -8)) ||
      (*(char *)(*(int *)(param_1 + 4) + param_1 + 8) != '\0')))) {
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}
