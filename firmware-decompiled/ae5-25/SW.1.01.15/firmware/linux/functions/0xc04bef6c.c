// 功能：检查 fmode_for_setlk。
// 名称：check_fmode_for_setlk
// 地址：0xc04bef6c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 check_fmode_for_setlk(int param_1)

{
  undefined4 uVar1;

  if (*(char *)(param_1 + 0x24) == '\0') {
    if ((*(uint *)(*(int *)(param_1 + 0x3c) + 0x20) & 1) == 0) {
      uVar1 = 0xfffffff7;
    }
    else {
      uVar1 = 0;
    }
    return uVar1;
  }
  if (*(char *)(param_1 + 0x24) != '\x01') {
    return 0;
  }
  if ((*(uint *)(*(int *)(param_1 + 0x3c) + 0x20) & 2) == 0) {
    uVar1 = 0xfffffff7;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
