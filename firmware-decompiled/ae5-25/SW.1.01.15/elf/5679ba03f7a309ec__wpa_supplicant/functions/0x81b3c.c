// 功能：功能未能确认；可见将 param_3 写入 iVar1 偏移 0x49 处的操作。
// 名称：FUN_00081b3c
// 地址：0x81b3c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00081b3c(int param_1,int param_2,undefined1 param_3)

{
  int iVar1;

  if (((param_1 != 0) && (param_2 != 0)) &&
     (iVar1 = FUN_0007ee12(param_1,param_2,*(undefined4 *)(param_2 + 0x20)), iVar1 != 0)) {
    *(undefined1 *)(iVar1 + 0x49) = param_3;
  }
  return;
}
