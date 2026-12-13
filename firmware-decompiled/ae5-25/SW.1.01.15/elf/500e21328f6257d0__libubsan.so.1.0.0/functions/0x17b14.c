// 功能：功能未能确认；函数体调用了 FUN_0001626c、FUN_0002a4d0。
// 名称：__ubsan_handle_builtin_unreachable
// 地址：0x17b14
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

void __ubsan_handle_builtin_unreachable(undefined4 param_1)

{
  undefined4 unaff_lr;
  undefined1 auStack_18 [4];
  undefined4 local_14;

  local_14 = 1;
  FUN_0001626c(param_1,1,unaff_lr,auStack_18);
                    /* WARNING: Subroutine does not return */
  FUN_0002a4d0();
}
