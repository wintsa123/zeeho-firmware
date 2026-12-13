// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// 名称：FUN_0001ea3c
// 地址：0x1ea3c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_0001ea3c(int param_1,void *param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_000d60c8();
  if (iVar1 != 0) {
    for (iVar1 = *(int *)(param_1 + 0x17c); iVar1 != param_1 + 0x178; iVar1 = *(int *)(iVar1 + 4)) {
      iVar2 = memcmp((void *)(iVar1 + 0x20),param_2,6);
      if (iVar2 == 0) {
        return iVar1;
      }
    }
  }
  return 0;
}
