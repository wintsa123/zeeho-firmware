// 功能：调用 operator_new 分配对象存储空间。
// 名称：FUN_41501ce4
// 地址：0x41501ce4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41501ce4(undefined4 param_1,undefined2 param_2)

{
  undefined4 *puVar1;

  puVar1 = operator_new(0xc);
  *puVar1 = param_1;
  puVar1[1] = 0;
  *(undefined2 *)(puVar1 + 2) = param_2;
  return;
}
