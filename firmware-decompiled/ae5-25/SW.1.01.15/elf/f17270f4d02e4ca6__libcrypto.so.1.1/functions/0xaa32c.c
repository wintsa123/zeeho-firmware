// 功能：实现 DES_key_sched：处理相关业务逻辑；调用 DES_set_key_unchecked、DES_set_key_checked，根据条件分支处理，返回处理结果。
// 名称：DES_key_sched
// 地址：0xaa32c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int DES_key_sched(const_DES_cblock *key,DES_key_schedule *schedule)

{
  int iVar1;

  if (_shadow_DES_check_key == 0) {
    DES_set_key_unchecked(key,schedule);
    return 0;
  }
  iVar1 = DES_set_key_checked(key,schedule);
  return iVar1;
}
