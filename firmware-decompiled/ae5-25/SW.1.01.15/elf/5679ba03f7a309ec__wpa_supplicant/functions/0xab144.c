// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// 名称：FUN_000ab144
// 地址：0xab144
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_000ab144(int param_1,void *param_2,byte *param_3)

{
  int iVar1;
  int iVar2;

  if (param_3 == (byte *)0x0) {
    iVar2 = FUN_000aaccc();
    return iVar2;
  }
  iVar2 = *(int *)(param_1 + (*param_3 & 0x7f) * 4);
  while ((iVar2 != 0 &&
         (((param_2 != (void *)0x0 && (iVar1 = memcmp((void *)(iVar2 + 100),param_2,6), iVar1 != 0))
          || (iVar1 = memcmp((void *)(iVar2 + 8),param_3,0x10), iVar1 != 0))))) {
    iVar2 = *(int *)(iVar2 + 4);
  }
  return iVar2;
}
