// 功能：功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。
// 名称：FUN_00066e04
// 地址：0x66e04
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_00066e04(undefined4 param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  uint uVar2;

  iVar1 = FUN_000ac20c();
  if (*(int *)(param_2 + 0x40) != 0) {
    uVar2 = snprintf((char *)(param_3 + iVar1),param_4 - iVar1,"EAP-PEAPv%d Phase2 method=%s\n",
                     *(int *)(param_2 + 0x34),*(char **)(*(int *)(param_2 + 0x40) + 8));
    if ((-1 < (int)uVar2) && (uVar2 < (uint)(param_4 - iVar1))) {
      iVar1 = iVar1 + uVar2;
    }
  }
  return iVar1;
}
