// 功能：实现 __sanitizer_syscall_post_impl_mount：初始化、分配或创建对象并建立所需关联；调用 FUN_000e2c34，根据条件分支处理。
// 名称：__sanitizer_syscall_post_impl_mount
// 地址：0xabe30
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void __sanitizer_syscall_post_impl_mount(int param_1,int param_2,int param_3,int param_4)

{
  if (param_1 < 0) {
    return;
  }
  if (param_2 != 0) {
    FUN_000e2c34(param_2);
  }
  if (param_3 != 0) {
    FUN_000e2c34(param_3);
  }
  if (param_4 == 0) {
    return;
  }
  FUN_000e2c34(param_4);
  return;
}
