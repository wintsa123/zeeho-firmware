// 功能：功能未能确认。
// 名称：copys
// 地址：0x18210
// 组件：libbt_extra.so
// 反编译器：Ghidra 12.2

void copys(int param_1,int param_2,int param_3)

{
  int iVar1;

  for (iVar1 = 0; iVar1 < param_3; iVar1 = iVar1 + 1) {
    *(undefined2 *)(param_2 + iVar1 * 2) = *(undefined2 *)(param_1 + iVar1 * 2);
  }
  return;
}
