// 功能：地址删除时同步FIB：遍历所有fib_info，把prefsrc/local指向被删地址的下一跳标记为dead并清除local标志，返回同步的条目数。
// 名称：fib_sync_down_addr
// 地址：0xc067ec3c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int fib_sync_down_addr(undefined4 param_1,uint param_2)

{
  int iVar1;
  int iVar2;

  if (param_2 == 0 || _DAT_c084deb4 == 0) {
    return 0;
  }
  iVar2 = *(int *)(_DAT_c084deb4 +
                  ((param_2 >> 0xe ^ param_2 >> 7 ^ param_2) & _DAT_c084deac - 1U) * 4);
  if (iVar2 != 0) {
    iVar2 = iVar2 + -8;
    iVar1 = 0;
    if (iVar2 != 0) {
      do {
        if ((*(int *)(iVar2 + 0x28) == 0xfe) && (*(uint *)(iVar2 + 0x24) == param_2)) {
          iVar1 = iVar1 + 1;
          *(uint *)(iVar2 + 0x1c) = *(uint *)(iVar2 + 0x1c) | 1;
        }
      } while ((*(int *)(iVar2 + 8) != 0) && (iVar2 = *(int *)(iVar2 + 8) + -8, iVar2 != 0));
      return iVar1;
    }
  }
  return 0;
}
