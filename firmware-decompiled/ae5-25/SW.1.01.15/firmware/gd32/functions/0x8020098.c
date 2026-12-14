// 功能：第三个输入槽传入 0x35，0x803c0d8 的跳转表指向 0x803c254，当前实现固定返回零。
// 名称：FUN_08020098
// 地址：0x8020098
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

int FUN_08020098(void)

{
  int iVar1;

  iVar1 = FUN_0803c0d8(0x35);
  return iVar1;
}
