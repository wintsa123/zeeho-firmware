// 功能：实现 twalk_r：处理相关业务逻辑；调用 FUN_41e06ef8，根据条件分支处理。
// 名称：twalk_r
// 地址：0x41e075c4
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void twalk_r(int param_1,int param_2)

{
  if (param_1 == 0 || param_2 == 0) {
    return;
  }
  FUN_41e06ef8();
  return;
}
