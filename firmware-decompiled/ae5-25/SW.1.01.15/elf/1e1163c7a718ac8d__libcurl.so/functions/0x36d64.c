// 功能：功能未能确认；可见将 1 写入 param_1 偏移 0x168 处的操作。
// 名称：FUN_00036d64
// 地址：0x36d64
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void FUN_00036d64(int param_1)

{
  int iVar1;

  if (param_1 != 0) {
    if (*(int *)(param_1 + 0x168) == 0x10000001) {
      *(undefined4 *)(param_1 + 0x168) = 1;
    }
    if ((*(int *)(param_1 + 8) == 4) && (*(int *)(param_1 + 0x20) != 0)) {
      for (iVar1 = *(int *)(*(int *)(param_1 + 0x20) + 4); iVar1 != 0; iVar1 = *(int *)(iVar1 + 4))
      {
        FUN_00036d64(iVar1);
      }
      return;
    }
  }
  return;
}
