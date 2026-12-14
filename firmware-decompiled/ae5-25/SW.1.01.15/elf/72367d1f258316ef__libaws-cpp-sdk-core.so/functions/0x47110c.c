// 功能：检查 aws_string 的长度、数据指针与容量组合是否一致并返回布尔
// 名称：FUN_0047110c
// 地址：0x47110c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined1 FUN_0047110c(int param_1)

{
  undefined1 uVar1;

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
