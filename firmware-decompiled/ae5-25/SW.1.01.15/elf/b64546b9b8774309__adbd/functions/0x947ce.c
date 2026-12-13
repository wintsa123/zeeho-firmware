// 功能：功能未能确认；可见返回表达式 iVar1 == 0。
// 名称：FUN_000947ce
// 地址：0x947ce
// 组件：adbd
// 反编译器：Ghidra 12.2

bool FUN_000947ce(int param_1,int param_2)

{
  int iVar1;

  iVar1 = FUN_0002e584(*(undefined4 *)(*(int *)(param_2 + 0x14) + 0x18),
                       *(undefined4 *)(*(int *)(param_1 + 0x14) + 0x18));
  return iVar1 == 0;
}
