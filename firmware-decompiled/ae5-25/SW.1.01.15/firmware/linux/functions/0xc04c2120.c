// 功能：功能未能确认；可见对 __forget_cached_acl、acl_by_type_part_0 的调用。
// 名称：forget_cached_acl
// 地址：0xc04c2120
// 组件：Linux
// 反编译器：Ghidra 12.2

void forget_cached_acl(int param_1,int param_2)

{
  if (param_2 == 0x4000) {
    __forget_cached_acl(param_1 + 0x14);
    return;
  }
  if (param_2 != 0x8000) {
                    /* WARNING: Subroutine does not return */
    acl_by_type_part_0();
  }
  __forget_cached_acl(param_1 + 0x10);
  return;
}
