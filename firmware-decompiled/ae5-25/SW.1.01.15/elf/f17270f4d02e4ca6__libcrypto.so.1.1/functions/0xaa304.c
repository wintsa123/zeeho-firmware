// 功能：功能未能确认；可见对 DES_set_key_unchecked、DES_set_key_checked 的调用。
// 名称：DES_set_key
// 地址：0xaa304
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int DES_set_key(const_DES_cblock *key,DES_key_schedule *schedule)

{
  int iVar1;

  if (_shadow_DES_check_key == 0) {
    DES_set_key_unchecked(key,schedule);
    return 0;
  }
  iVar1 = DES_set_key_checked(key,schedule);
  return iVar1;
}
