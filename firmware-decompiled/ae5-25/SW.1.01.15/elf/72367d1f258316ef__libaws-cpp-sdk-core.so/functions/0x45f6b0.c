// 功能：校验节点与其 next 节点的反向链接是否自洽
// 名称：FUN_0045f6b0
// 地址：0x45f6b0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined1 FUN_0045f6b0(int *param_1)

{
  undefined1 uVar1;

  if (((param_1 == (int *)0x0) || (*param_1 == 0)) || (param_1 != *(int **)(*param_1 + 4))) {
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}
