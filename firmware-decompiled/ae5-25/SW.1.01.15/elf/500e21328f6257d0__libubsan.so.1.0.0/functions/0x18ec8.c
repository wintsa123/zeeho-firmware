// 功能：功能未能确认；可见将 1 写入 DAT_00097f40 的操作。
// 名称：FUN_00018ec8
// 地址：0x18ec8
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_00018ec8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  DAT_00097f40 = 1;
  FUN_00023d54("FATAL: %s: internal allocator is out of memory trying to allocate 0x%zx bytes\n",
               DAT_00055380,param_1,&DAT_00055380,param_4);
                    /* WARNING: Subroutine does not return */
  FUN_0002a4d0();
}
