// 功能：实现 thunk_FUN_000124c0：处理相关业务逻辑；操作全局量 DAT_0003b238，根据条件分支处理，使用常量 0xffffffff，返回处理结果。
// 名称：thunk_FUN_000124c0
// 地址：0xfb4c
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

byte thunk_FUN_000124c0(uint param_1)

{
  if (param_1 == 0xffffffff) {
    return 0;
  }
  return *(byte *)(DAT_0003b238 + (param_1 & 0xff) + 1) & 8;
}
