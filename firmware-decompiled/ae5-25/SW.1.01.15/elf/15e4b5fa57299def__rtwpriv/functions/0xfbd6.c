// 功能：实现 thunk_FUN_00012550：处理相关业务逻辑；操作全局量 DAT_0003b214，根据条件分支处理，读写参数对象字段，使用常量 0x100。
// 名称：thunk_FUN_00012550
// 地址：0xfbd6
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

uint thunk_FUN_00012550(uint param_1)

{
  if (param_1 < 0x100) {
    param_1 = (uint)*(short *)(DAT_0003b214 + (param_1 + 1) * 2);
  }
  return param_1;
}
