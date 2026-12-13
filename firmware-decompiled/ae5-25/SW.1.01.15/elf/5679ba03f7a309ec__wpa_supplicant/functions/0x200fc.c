// 功能：功能未能确认；函数体调用了 FUN_000200aa。
// 名称：FUN_000200fc
// 地址：0x200fc
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000200fc(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  char *pcVar2;

  iVar1 = FUN_000200aa();
  if ((iVar1 != 0) && (pcVar2 = (char *)*param_3, *pcVar2 != '\0')) {
    *param_3 = pcVar2 + 1;
    *pcVar2 = '\0';
  }
  return;
}
