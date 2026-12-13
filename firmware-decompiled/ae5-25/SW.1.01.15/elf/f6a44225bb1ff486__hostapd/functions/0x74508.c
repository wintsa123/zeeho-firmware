// 功能：功能未能确认；可见对 SSL_session_reused、SSL_get_peer_finished 的调用。
// 名称：FUN_00074508
// 地址：0x74508
// 组件：hostapd
// 反编译器：Ghidra 12.2

uint FUN_00074508(int param_1,void *param_2,size_t param_3)

{
  int iVar1;
  uint uVar2;

  iVar1 = SSL_session_reused(*(undefined4 *)(param_1 + 0xc));
  if ((int)((uint)*(byte *)(param_1 + 0x50) << 0x19) < 0) {
    if (iVar1 == 0) {
LAB_00074530:
      uVar2 = SSL_get_peer_finished(*(SSL **)(param_1 + 0xc),param_2,param_3);
      goto LAB_0007453a;
    }
  }
  else if (iVar1 != 0) goto LAB_00074530;
  uVar2 = SSL_get_finished(*(SSL **)(param_1 + 0xc),param_2,param_3);
LAB_0007453a:
  if (uVar2 == 0) {
    uVar2 = 0xffffffff;
  }
  else if (param_3 < uVar2) {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
