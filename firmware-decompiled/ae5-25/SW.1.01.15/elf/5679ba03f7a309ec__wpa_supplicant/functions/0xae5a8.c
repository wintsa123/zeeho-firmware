// 功能：功能未能确认；可见对 ERR_get_error、ERR_error_string 的调用。
// 名称：FUN_000ae5a8
// 地址：0xae5a8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_000ae5a8(void)

{
  ulong e;
  char *pcVar1;
  int iVar2;

  iVar2 = 0;
  while (e = ERR_get_error(), e != 0) {
    iVar2 = iVar2 + 1;
    pcVar1 = ERR_error_string(e,(char *)0x0);
    FUN_000204c8(3,"TLS - SSL error: %s",pcVar1);
  }
  return iVar2;
}
