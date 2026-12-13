// 功能：功能未能确认；可见对 __errno_location、memcpy 的调用。
// 名称：FUN_000123c2
// 地址：0x123c2
// 组件：procrank
// 反编译器：Ghidra 12.2

int FUN_000123c2(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  void *__dest;
  int *piVar1;
  int iVar2;

  if (((param_1 == 0) || (param_2 == (undefined4 *)0x0)) || (param_3 == (undefined4 *)0x0)) {
    iVar2 = -1;
  }
  else {
    if (*(int *)(param_1 + 0xc) == 0) {
      *param_2 = 0;
    }
    else {
      __dest = malloc(*(int *)(param_1 + 0xc) << 2);
      if (__dest == (void *)0x0) {
        piVar1 = __errno_location();
        return *piVar1;
      }
      memcpy(__dest,*(void **)(param_1 + 8),*(int *)(param_1 + 0xc) << 2);
      *param_2 = __dest;
    }
    *param_3 = *(undefined4 *)(param_1 + 0xc);
    iVar2 = 0;
  }
  return iVar2;
}
