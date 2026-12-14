// 功能：实现 __sanitizer_syscall_post_impl_setdomainname：设置、写入或发送数据；调用 FUN_000e2c34，根据条件分支处理。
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
