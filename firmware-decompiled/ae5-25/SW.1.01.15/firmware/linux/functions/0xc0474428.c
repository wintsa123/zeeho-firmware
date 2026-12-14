// 功能：返回 zone 列表中的下一个 zone，处理列表尾。
// 名称：next_zone
// 地址：0xc0474428
// 组件：Linux
// 反编译器：Ghidra 12.2

int next_zone(uint param_1)

{
  int iVar1;

  if (param_1 < *(int *)(param_1 + 0x18) + 0x2e0U) {
    iVar1 = param_1 + 0x2e0;
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}
