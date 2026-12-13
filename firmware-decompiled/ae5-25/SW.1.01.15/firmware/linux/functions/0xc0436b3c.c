// 功能：清除 buddies。
// 名称：clear_buddies
// 地址：0xc0436b3c
// 组件：Linux
// 反编译器：Ghidra 12.2

void clear_buddies(int param_1,int param_2)

{
  int iVar1;

  if (*(int *)(param_1 + 0x38) == param_2) {
    if (param_2 == 0) {
      if (*(int *)(param_1 + 0x34) == 0) {
        return;
      }
      goto LAB_c0436b4a;
    }
    iVar1 = param_2;
    do {
      if (*(int *)(*(int *)(iVar1 + 0x50) + 0x38) != iVar1) break;
      *(undefined4 *)(*(int *)(iVar1 + 0x50) + 0x38) = 0;
      iVar1 = *(int *)(iVar1 + 0x4c);
    } while (iVar1 != 0);
    if (param_2 == *(int *)(param_1 + 0x34)) goto LAB_c0436b58;
    iVar1 = *(int *)(param_1 + 0x3c);
  }
  else {
    if (*(int *)(param_1 + 0x34) != param_2) {
LAB_c0436b4a:
      if (*(int *)(param_1 + 0x3c) != param_2) {
        return;
      }
      if (param_2 == 0) {
        return;
      }
      goto LAB_c0436b7e;
    }
    if (param_2 == 0) {
      return;
    }
LAB_c0436b58:
    iVar1 = param_2;
    do {
      if (*(int *)(*(int *)(iVar1 + 0x50) + 0x34) != iVar1) break;
      *(undefined4 *)(*(int *)(iVar1 + 0x50) + 0x34) = 0;
      iVar1 = *(int *)(iVar1 + 0x4c);
    } while (iVar1 != 0);
    iVar1 = *(int *)(param_1 + 0x3c);
  }
  if (param_2 != iVar1) {
    return;
  }
LAB_c0436b7e:
  do {
    if (param_2 != *(int *)(*(int *)(param_2 + 0x50) + 0x3c)) {
      return;
    }
    *(undefined4 *)(*(int *)(param_2 + 0x50) + 0x3c) = 0;
    param_2 = *(int *)(param_2 + 0x4c);
  } while (param_2 != 0);
  return;
}
