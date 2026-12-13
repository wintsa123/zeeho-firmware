// 功能：功能未能确认；可见对 ERR_get_state、CRYPTO_free 的调用。
// 名称：ERR_get_error
// 地址：0x1009ac
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ulong ERR_get_error(void)

{
  uint uVar1;
  ERR_STATE *pEVar2;
  uint uVar3;
  ulong uVar4;

  pEVar2 = ERR_get_state();
  if ((pEVar2 == (ERR_STATE *)0x0) || (pEVar2->err_line[0xf] == pEVar2->err_line[0xe])) {
    return 0;
  }
  uVar3 = pEVar2->err_line[0xf] + 1;
  uVar1 = -uVar3;
  uVar3 = uVar3 & 0xf;
  if (-1 < (int)uVar1) {
    uVar3 = -(uVar1 & 0xf);
  }
  uVar4 = pEVar2->err_flags[uVar3 + 0xe];
  pEVar2->err_line[0xf] = uVar3;
  pEVar2->err_flags[uVar3 + 0xe] = 0;
  if ((int)pEVar2->err_data[uVar3 + 0xe] << 0x1f < 0) {
    CRYPTO_free((void *)pEVar2->err_buffer[uVar3 + 0xe]);
    pEVar2->err_buffer[uVar3 + 0xe] = 0;
  }
  pEVar2->err_data[uVar3 + 0xe] = (char *)0x0;
  return uVar4;
}
