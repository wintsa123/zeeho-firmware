// 功能：功能未能确认；函数体调用了 FUN_000977e0。
// 名称：FUN_0001b3e0
// 地址：0x1b3e0
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_0001b3e0(char *param_1)

{
  undefined4 uVar1;

  if ((param_1 == "standard input") || ((*param_1 == '-' && (param_1[1] == '\0')))) {
    return 0;
  }
  uVar1 = FUN_000977e0(param_1,0);
  return uVar1;
}
