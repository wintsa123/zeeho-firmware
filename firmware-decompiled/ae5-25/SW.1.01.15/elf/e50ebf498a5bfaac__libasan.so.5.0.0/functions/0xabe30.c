// 功能：功能未能确认；检查条件 param_1 < 0。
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
