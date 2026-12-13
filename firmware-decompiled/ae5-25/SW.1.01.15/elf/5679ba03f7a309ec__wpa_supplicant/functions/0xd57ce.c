// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x264 处的操作。
// 名称：FUN_000d57ce
// 地址：0xd57ce
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000d57ce(int param_1,int param_2)

{
  int iVar1;
  int local_18;
  int local_14;

  iVar1 = FUN_000257ec(&LAB_000d6bfc_1,param_1,0,&local_18);
  if (iVar1 == 0) goto LAB_000d5800;
  if (param_2 <= local_18) {
    if (param_2 == local_18) {
      if (local_14 < 0) goto LAB_000d57f4;
    }
    else {
      local_18 = param_2;
    }
    local_14 = 0;
  }
LAB_000d57f4:
  FUN_000256e6(local_18,local_14,&LAB_000d6bfc_1,param_1,0);
LAB_000d5800:
  *(int *)(param_1 + 0x264) = param_2;
  return;
}
