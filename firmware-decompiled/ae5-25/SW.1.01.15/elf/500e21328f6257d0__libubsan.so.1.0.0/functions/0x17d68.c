// 功能：功能未能确认；函数体调用了 FUN_00016e94。
// 名称：__ubsan_handle_nonnull_arg
// 地址：0x17d68
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

void __ubsan_handle_nonnull_arg(undefined4 param_1)

{
  undefined4 unaff_lr;
  undefined1 auStack_18 [4];
  undefined4 local_14;

  local_14 = 0;
  FUN_00016e94(param_1,0,unaff_lr,auStack_18,1);
  return;
}
