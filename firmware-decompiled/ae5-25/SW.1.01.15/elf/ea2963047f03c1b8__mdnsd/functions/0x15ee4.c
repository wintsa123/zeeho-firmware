// 功能：功能未能确认；可见将 param_3 写入 iVar1 偏移 0xab4 处的操作。
// 名称：FUN_00015ee4
// 地址：0x15ee4
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_00015ee4(int param_1,int param_2,int param_3)

{
  int iVar1;

  iVar1 = param_1 + param_2 * 4;
  if (0 < *(int *)(iVar1 + 0xab4) - param_3) {
    *(int *)(iVar1 + 0xab4) = param_3;
  }
  if (0 < *(int *)(param_1 + 0x248) - param_3) {
    *(int *)(param_1 + 0x248) = param_3;
  }
  return;
}
