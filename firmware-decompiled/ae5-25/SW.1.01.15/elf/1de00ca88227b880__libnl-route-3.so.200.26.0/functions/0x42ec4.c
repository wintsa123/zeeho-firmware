// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x24 处的操作。
// 名称：FUN_00042ec4
// 地址：0x42ec4
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void FUN_00042ec4(int param_1,int param_2)

{
  code *pcVar1;
  int *piVar2;

  piVar2 = *(int **)(param_1 + 0x24);
  if (piVar2 != (int *)0x0) {
    if ((*piVar2 != 0) && (pcVar1 = *(code **)(*piVar2 + 0x14), pcVar1 != (code *)0x0)) {
      (*pcVar1)(piVar2[1]);
      piVar2 = *(int **)(param_1 + 0x24);
    }
    free((void *)piVar2[1]);
    free(*(void **)(param_1 + 0x24));
  }
  *(int *)(param_1 + 0x24) = param_2;
  if (param_2 == 0) {
    *(uint *)(param_1 + 0xc) = *(uint *)(param_1 + 0xc) & 0xffffff7f;
    return;
  }
  *(uint *)(param_1 + 0xc) = *(uint *)(param_1 + 0xc) | 0x80;
  return;
}
