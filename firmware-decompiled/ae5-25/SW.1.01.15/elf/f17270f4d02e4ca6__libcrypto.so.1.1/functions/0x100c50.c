// 功能：功能未能确认；可见对 ERR_get_state、CRYPTO_free 的调用。
// 名称：ERR_set_error_data
// 地址：0x100c50
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void ERR_set_error_data(char *data,int flags)

{
  ERR_STATE *pEVar1;
  int iVar2;

  pEVar1 = ERR_get_state();
  if (pEVar1 != (ERR_STATE *)0x0) {
    iVar2 = pEVar1->err_line[0xe];
    if ((int)pEVar1->err_data[iVar2 + 0xe] << 0x1f < 0) {
      CRYPTO_free((void *)pEVar1->err_buffer[iVar2 + 0xe]);
    }
    pEVar1->err_buffer[iVar2 + 0xe] = (ulong)data;
    pEVar1->err_data[iVar2 + 0xe] = (char *)flags;
  }
  return;
}
