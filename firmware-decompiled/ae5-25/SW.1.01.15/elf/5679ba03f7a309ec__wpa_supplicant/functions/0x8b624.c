// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// 名称：FUN_0008b624
// 地址：0x8b624
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_0008b624(int param_1,void *param_2)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + (*(byte *)((int)param_2 + 5) + 8) * 4);
  while ((iVar2 != 0 && (iVar1 = memcmp((void *)(iVar2 + 8),param_2,6), iVar1 != 0))) {
    iVar2 = *(int *)(iVar2 + 4);
  }
  return iVar2;
}
