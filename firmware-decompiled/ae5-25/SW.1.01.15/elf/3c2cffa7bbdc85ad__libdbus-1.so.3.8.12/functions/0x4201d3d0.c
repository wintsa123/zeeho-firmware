// 功能：功能未能确认；可见比较两个字符串、逐字节比较两段内存的操作。
// 名称：FUN_4201d3d0
// 地址：0x4201d3d0
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

bool FUN_4201d3d0(int param_1,int param_2)

{
  int iVar1;

  if (((*(int *)(param_2 + 8) != -1) && (*(int *)(param_2 + 8) != *(int *)(param_1 + 8))) ||
     ((*(int *)(param_2 + 4) != -1 && (*(int *)(param_2 + 4) != *(int *)(param_1 + 4))))) {
    return false;
  }
  if (*(char **)(param_2 + 0xc) != (char *)0x0) {
    if (*(char **)(param_1 + 0xc) == (char *)0x0) {
      return false;
    }
    iVar1 = strcmp(*(char **)(param_2 + 0xc),*(char **)(param_1 + 0xc));
    if (iVar1 != 0) {
      return false;
    }
  }
  if (*(void **)(param_2 + 0x10) == (void *)0x0) {
    return true;
  }
  if (*(void **)(param_1 + 0x10) == (void *)0x0) {
    return false;
  }
  iVar1 = memcmp(*(void **)(param_2 + 0x10),*(void **)(param_1 + 0x10),*(size_t *)(param_1 + 0x14));
  return iVar1 == 0;
}
