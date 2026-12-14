// 功能：实现 __ubsan_handle_invalid_builtin：解析输入并执行相应处理流程；调用 FUN_00016834。
// 名称：__ubsan_handle_invalid_builtin
// 地址：0x17c60
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

void __ubsan_handle_invalid_builtin(undefined4 param_1)

{
  undefined4 unaff_lr;
  undefined1 auStack_18 [4];
  undefined4 local_14;

  local_14 = 1;
  FUN_00016834(param_1,1,unaff_lr,auStack_18);
  return;
}
