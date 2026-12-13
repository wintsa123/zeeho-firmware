// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x1d8 处的操作。
// 名称：netlink_update_subscriptions
// 地址：0xc0645938
// 组件：Linux
// 反编译器：Ghidra 12.2

void netlink_update_subscriptions(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;

  if (*(int *)(param_1 + 0x1d8) == 0) {
    if (param_2 != 0) {
      iVar3 = (uint)*(byte *)(param_1 + 0xe1) * 0x8c + DAT_c0801960;
      iVar1 = *(int *)(iVar3 + 100);
      *(int *)(param_1 + 0x18) = iVar1;
      if (iVar1 != 0) {
        *(int *)(iVar1 + 4) = param_1 + 0x18;
      }
      piVar2 = (int *)(iVar3 + 100);
      *piVar2 = param_1 + 0x18;
      *(int *)(param_1 + 0x1d8) = param_2;
      *(int **)(param_1 + 0x1c) = piVar2;
      return;
    }
  }
  else if (param_2 == 0) {
    iVar1 = *(int *)(param_1 + 0x18);
    piVar2 = *(int **)(param_1 + 0x1c);
    *piVar2 = iVar1;
    if (iVar1 != 0) {
      *(int **)(iVar1 + 4) = piVar2;
    }
  }
  *(int *)(param_1 + 0x1d8) = param_2;
  return;
}
