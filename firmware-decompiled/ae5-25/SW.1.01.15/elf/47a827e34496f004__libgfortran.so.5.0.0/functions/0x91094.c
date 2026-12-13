// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0xe4 处的操作。
// 名称：FUN_00091094
// 地址：0x91094
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_00091094(int param_1)

{
  int iVar1;

  if (*(void **)(param_1 + 0xe4) != (void *)0x0) {
    free(*(void **)(param_1 + 0xe4));
    *(undefined4 *)(param_1 + 0xe4) = 0;
    *(undefined4 *)(param_1 + 0xdc) = 0;
  }
  FUN_0009ca30(*(undefined4 *)(param_1 + 0x9c),*(undefined4 *)(param_1 + 0xa4));
  if (*(char *)(param_1 + 200) < '\0') {
    *(byte *)(param_1 + 200) = *(byte *)(param_1 + 200) & 0x7f;
    return;
  }
  if (-1 < (int)((uint)*(byte *)(param_1 + 0xc9) << 0x1a)) {
    iVar1 = *(int *)(param_1 + 0x9c);
    if (*(int *)(iVar1 + 0x5c) == 0) {
      *(undefined4 *)(iVar1 + 0x1b8) = 0x90ef9;
      *(undefined4 *)(iVar1 + 0x1bc) = 0x8d21d;
    }
    else {
      *(undefined4 *)(iVar1 + 0x1b8) = 0x90e89;
      *(undefined4 *)(iVar1 + 0x1bc) = 0x8d1c9;
    }
    if (*(int *)(param_1 + 0xcc) == 0) {
      iVar1 = (**(code **)(iVar1 + 0x1b8))(param_1);
      if (iVar1 == -1) {
        *(undefined4 *)(param_1 + 0xfc) = 0;
        *(byte *)(param_1 + 0xc9) = *(byte *)(param_1 + 0xc9) & 0xef;
        if (*(void **)(param_1 + 0xec) != (void *)0x0) {
          free(*(void **)(param_1 + 0xec));
          *(undefined4 *)(param_1 + 0xec) = 0;
        }
        FUN_00094850(param_1);
        return;
      }
      if (iVar1 != 10) {
        do {
          iVar1 = (**(code **)(*(int *)(param_1 + 0x9c) + 0x1b8))(param_1);
        } while (iVar1 != -1 && iVar1 != 10);
      }
    }
  }
  *(undefined4 *)(param_1 + 0xfc) = 0;
  *(byte *)(param_1 + 0xc9) = *(byte *)(param_1 + 0xc9) & 0xef;
  if (*(void **)(param_1 + 0xec) != (void *)0x0) {
    free(*(void **)(param_1 + 0xec));
    *(undefined4 *)(param_1 + 0xec) = 0;
  }
  return;
}
