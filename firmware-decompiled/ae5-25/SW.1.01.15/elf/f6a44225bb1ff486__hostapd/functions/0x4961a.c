// 功能：功能未能确认。
// 名称：FUN_0004961a
// 地址：0x4961a
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_0004961a(int param_1,int param_2)

{
  int iVar1;

  for (iVar1 = *(int *)(param_1 + 0x31c); (iVar1 != 0 && (*(int *)(iVar1 + 8) != param_2));
      iVar1 = *(int *)(iVar1 + 4)) {
  }
  return;
}
