// 功能：功能未能确认；函数体调用了 FUN_0008ffb0、FUN_0008a2a4。
// 名称：FUN_00091330
// 地址：0x91330
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_00091330(undefined4 param_1,undefined4 param_2,int param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  int local_1c;

  local_1c = 0;
  FUN_0008ffb0(&local_1c,param_3,*(undefined4 *)(param_3 + 0x24));
  uVar1 = FUN_0008a2a4(*param_4);
  FUN_0008b0a8(param_1,*(undefined4 *)(param_3 + 0x24),param_2,
               "%s: The facet \'%s\' is not allowed.\n",local_1c,uVar1);
  if (local_1c != 0) {
    (*xmlFree)();
  }
  return;
}
