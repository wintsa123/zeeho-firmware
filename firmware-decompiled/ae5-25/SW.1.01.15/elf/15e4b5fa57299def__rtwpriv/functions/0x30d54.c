// 功能：功能未能确认；函数体调用了 FUN_00030218。
// 名称：FUN_00030d54
// 地址：0x30d54
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

undefined4 FUN_00030d54(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_c;

  local_c = param_4;
  FUN_00030218(param_1,0,0xc,0,&local_c,param_2,param_3);
  return local_c;
}
