// 功能：功能未能确认；检查 local_14 与掩码 0x3a0000 按位与的结果是否为零。
// 名称：FUN_0001b558
// 地址：0x1b558
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0001b558(int param_1,undefined4 param_2,undefined1 *param_3)

{
  int iVar1;
  int local_18;
  uint local_14;

  iVar1 = *(int *)(param_1 + 8);
  *param_3 = 0;
  if ((iVar1 != 0) && (local_18 = *(int *)(iVar1 + 0x94), local_18 != -1)) {
    local_14 = 0xc3;
    iVar1 = FUN_0003fe60(&local_18,1,0,0);
    if (-1 < iVar1) {
      if (iVar1 == 0) {
        return 1;
      }
      if ((local_14 & 0x3a0000) == 0) {
        *param_3 = 1;
        return 1;
      }
    }
  }
  return 0;
}
