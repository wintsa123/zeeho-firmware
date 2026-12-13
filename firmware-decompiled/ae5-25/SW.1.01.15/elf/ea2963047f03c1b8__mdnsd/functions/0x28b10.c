// 功能：功能未能确认；可见将 4 写入 param_2 偏移 0x114 处的操作。
// 名称：FUN_00028b10
// 地址：0x28b10
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_00028b10(int param_1,int param_2)

{
  int iVar1;

  *(undefined4 *)(param_2 + 0x114) = 4;
  iVar1 = DAT_0006414c;
  *(int *)(param_2 + 0x10) = DAT_0006414c * 3;
  *(int *)(param_2 + 0xc) = iVar1 * -3 + 1 + *(int *)(param_1 + 0x234);
  FUN_0001584c();
  return;
}
