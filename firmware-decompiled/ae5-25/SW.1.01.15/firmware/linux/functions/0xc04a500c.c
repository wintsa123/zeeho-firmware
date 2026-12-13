// 功能：功能未能确认；检查条件 param_1 != 0。
// 名称：mntget
// 地址：0xc04a500c
// 组件：Linux
// 反编译器：Ghidra 12.2

void mntget(int param_1)

{
  if (param_1 != 0) {
    *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
  }
  return;
}
