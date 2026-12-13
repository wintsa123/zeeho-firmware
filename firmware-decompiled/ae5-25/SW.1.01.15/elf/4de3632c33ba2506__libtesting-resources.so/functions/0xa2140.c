// 功能：功能未能确认。
// 名称：FUN_000a2140
// 地址：0xa2140
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void FUN_000a2140(void *param_1,undefined1 *param_2)

{
  undefined1 uVar1;
  undefined4 local_10;
  less<void_const*> alStack_c [4];

  local_10 = 0;
  uVar1 = std::less<void_const*>::operator()(alStack_c,&local_10,param_1);
  *param_2 = uVar1;
  return;
}
