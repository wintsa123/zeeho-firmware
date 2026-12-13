// 功能：功能未能确认；可见计算字符串长度的操作。
// 名称：FUN_0005afd4
// 地址：0x5afd4
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0005afd4(undefined4 param_1,char *param_2)

{
  uint uVar1;

  if (param_2 == (char *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = 0;
    if (*param_2 != '\0') {
      uVar1 = strlen(param_2);
    }
  }
  FUN_0005a5d0(param_1,0x16);
  FUN_0005a5de(param_1,uVar1 & 0xffff);
  if (param_2 == (char *)0x0) {
    return;
  }
  FUN_0005a642(param_1,param_2,uVar1);
  FUN_000204c8(2,"P2P: * Session Info Data (%s)",param_2);
  return;
}
