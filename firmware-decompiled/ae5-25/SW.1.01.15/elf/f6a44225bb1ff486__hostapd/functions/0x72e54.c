// 功能：功能未能确认；可见对 SSL_set_verify、SSL_set_accept_state 的调用。
// 名称：FUN_00072e54
// 地址：0x72e54
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4
FUN_00072e54(int param_1,int param_2,int param_3,undefined4 param_4,uchar *param_5,uint param_6)

{
  byte bVar1;
  int iVar2;
  callback *callback;

  if (param_2 != 0) {
    bVar1 = *(byte *)(param_2 + 0x50);
    if (param_3 == 2) {
      callback = FUN_00071eb8 + 1;
      iVar2 = 5;
      *(byte *)(param_2 + 0x50) = bVar1 | 1;
    }
    else if (param_3 == 0) {
      *(byte *)(param_2 + 0x50) = bVar1 & 0xfe;
      iVar2 = 0;
      callback = (callback *)0x0;
    }
    else {
      callback = FUN_00071eb8 + 1;
      iVar2 = 7;
      *(byte *)(param_2 + 0x50) = bVar1 | 1;
    }
    SSL_set_verify(*(SSL **)(param_2 + 0xc),iVar2,callback);
    iVar2 = FUN_00071b30(param_2 + 0xc,param_4,0);
    if (-1 < iVar2) {
      *(undefined4 *)(param_2 + 0x74) = param_4;
      SSL_set_accept_state(*(SSL **)(param_2 + 0xc));
      if (*(int *)(param_1 + 4) == 0) {
        param_6 = 4;
        DAT_000d0320 = DAT_000d0320 + 1;
        param_5 = (uchar *)&DAT_000d0320;
      }
      else if (param_5 == (uchar *)0x0) {
        return 0;
      }
      SSL_set_session_id_context(*(SSL **)(param_2 + 0xc),param_5,param_6);
      return 0;
    }
  }
  return 0xffffffff;
}
