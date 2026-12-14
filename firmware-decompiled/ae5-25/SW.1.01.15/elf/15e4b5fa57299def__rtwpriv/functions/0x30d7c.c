// 功能：实现 thunk_FUN_00030d54：处理相关业务逻辑；调用 FUN_00030218。
// 名称：thunk_FUN_00030d54
// 地址：0x30d7c
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

undefined4
thunk_FUN_00030d54(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack_c;

  uStack_c = param_4;
  FUN_00030218(param_1,0,0xc,0,&uStack_c,param_2,param_3);
  return uStack_c;
}
