// 功能：功能未能确认；可见对 DH_check、ERR_put_error 的调用。
// 名称：DH_check_pub_key_ex
// 地址：0xac410
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

bool DH_check_pub_key_ex(DH *param_1)

{
  int local_c [2];

  local_c[0] = 0;
  DH_check(param_1,local_c);
  if (local_c[0] << 0x1f < 0) {
    ERR_put_error(5,0x7b,0x7c,"crypto/dh/dh_check.c",0xbc);
  }
  if (local_c[0] << 0x1e < 0) {
    ERR_put_error(5,0x7b,0x7b,"crypto/dh/dh_check.c",0xbe);
  }
  if (local_c[0] << 0x1d < 0) {
    ERR_put_error(5,0x7b,0x7a,"crypto/dh/dh_check.c",0xc0);
    return local_c[0] == 0;
  }
  return local_c[0] == 0;
}
