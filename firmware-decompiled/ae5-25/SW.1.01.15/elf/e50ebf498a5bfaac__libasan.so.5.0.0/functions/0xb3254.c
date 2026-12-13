// 功能：功能未能确认；检查条件 param_2 == 0。
// 名称：__sanitizer_syscall_post_impl_setdomainname
// 地址：0xb3254
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void __sanitizer_syscall_post_impl_setdomainname(uint param_1,int param_2)

{
  uint uVar1;

  uVar1 = ~param_1 >> 0x1f;
  if (param_2 == 0) {
    uVar1 = 0;
  }
  if (uVar1 == 0) {
    return;
  }
  FUN_000e2c34(param_2);
  return;
}
