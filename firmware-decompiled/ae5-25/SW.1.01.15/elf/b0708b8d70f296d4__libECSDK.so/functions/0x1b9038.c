// 功能：实现 ERR_set_error_data：输出日志或调试信息；调用 ERR_get_state、CRYPTO_free，根据条件分支处理。
// 名称：ERR_set_error_data
// 地址：0x1b9038
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void ERR_set_error_data(char *data,int flags)

{
  ERR_STATE *pEVar1;
  int iVar2;

  pEVar1 = ERR_get_state();
  if (pEVar1 != (ERR_STATE *)0x0) {
    iVar2 = pEVar1->top;
    if ((pEVar1->err_data[iVar2] == (char *)0x0) || (-1 < pEVar1->err_data_flags[iVar2] << 0x1f)) {
      pEVar1->err_data[iVar2] = data;
      pEVar1->err_data_flags[iVar2] = flags;
    }
    else {
      CRYPTO_free(pEVar1->err_data[iVar2]);
      pEVar1->err_data[iVar2] = data;
      pEVar1->err_data_flags[iVar2] = flags;
    }
  }
  return;
}
