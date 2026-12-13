// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x650 处的操作。
// 名称：FUN_000547ee
// 地址：0x547ee
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_000547ee(int param_1,int param_2)

{
  int iVar1;

  FUN_00020f40(*(undefined4 *)(param_1 + 0x650));
  if (param_2 == 0) {
    *(undefined4 *)(param_1 + 0x650) = 0;
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_00020fc0(param_2);
    *(int *)(param_1 + 0x650) = iVar1;
    iVar1 = -(uint)(iVar1 == 0);
  }
  return iVar1;
}
