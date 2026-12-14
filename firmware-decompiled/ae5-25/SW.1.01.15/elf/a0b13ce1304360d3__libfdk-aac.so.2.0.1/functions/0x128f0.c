// 功能：实现 thunk_FUN_0001283c：处理相关业务逻辑；调用 FUN_000a8b1c，根据条件分支处理，读写参数对象字段。
// 名称：thunk_FUN_0001283c
// 地址：0x128f0
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void thunk_FUN_0001283c(undefined4 *param_1)

{
  if (param_1 == (undefined4 *)0x0) {
    return;
  }
  FUN_000a8b1c(*param_1);
  *param_1 = 0;
  return;
}
