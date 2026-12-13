// 功能：功能未能确认；可见对 posix_acl_update_mode、current_time 的调用。
// 名称：simple_set_acl
// 地址：0xc04c2640
// 组件：Linux
// 反编译器：Ghidra 12.2

int simple_set_acl(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_14;

  uStack_14 = param_2;
  if ((param_3 == 0x8000) && (iVar1 = posix_acl_update_mode(param_1,param_1,&uStack_14), iVar1 != 0)
     ) {
    return iVar1;
  }
  current_time(&uStack_20,param_1);
  *(undefined4 *)(param_1 + 0x48) = uStack_20;
  *(undefined4 *)(param_1 + 0x4c) = uStack_1c;
  set_cached_acl(param_1,param_3,uStack_14);
  return 0;
}
