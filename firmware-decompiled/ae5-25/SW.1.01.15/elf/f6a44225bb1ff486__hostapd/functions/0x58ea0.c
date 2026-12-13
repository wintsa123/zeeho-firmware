// 功能：功能未能确认；可见对 SSL_get_session、SSL_CTX_remove_session 的调用。
// 名称：FUN_00058ea0
// 地址：0x58ea0
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_00058ea0(int *param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  SSL_SESSION *c;
  char *pcVar2;

  if ((uint)param_1[0xd] < 0xc) {
    pcVar2 = *(char **)(&DAT_000a702c + param_1[0xd] * 4);
  }
  else {
    pcVar2 = "Unknown?!";
  }
  FUN_000337a0(2,"EAP-PEAP: %s -> %s",pcVar2,*(undefined4 *)(&DAT_000a702c + param_2 * 4),param_4);
  param_1[0xd] = param_2;
  if ((param_2 & 0xfffffffd) != 9) {
    return;
  }
  iVar1 = *param_1;
  c = SSL_get_session(*(SSL **)(iVar1 + 0xc));
  if (c == (SSL_SESSION *)0x0) {
    return;
  }
  iVar1 = SSL_CTX_remove_session(*(SSL_CTX **)(iVar1 + 8),c);
  if (iVar1 == 1) {
    pcVar2 = "OpenSSL: Removed cached session to disable session resumption";
  }
  else {
    pcVar2 = "OpenSSL: Session was not cached";
  }
  FUN_000337a0(2,pcVar2);
  return;
}
