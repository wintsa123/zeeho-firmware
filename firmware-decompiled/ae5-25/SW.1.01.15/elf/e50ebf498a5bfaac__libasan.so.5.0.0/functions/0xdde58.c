// 功能：功能未能确认；函数体调用了 FUN_000de050、FUN_000e6f10。
// 名称：FUN_000dde58
// 地址：0xdde58
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000dde58(undefined4 param_1,undefined4 param_2)

{
  undefined1 auStack_18 [20];

  FUN_000de050(auStack_18,"calloc-overflow");
  FUN_000e6f10("ERROR: %s: calloc parameters overflow: count * size (%zd * %zd) cannot be represented in type size_t\n"
               ,DAT_0012f958,param_1,param_2);
  FUN_000de08c(auStack_18);
                    /* WARNING: Subroutine does not return */
  FUN_000ed68c();
}
