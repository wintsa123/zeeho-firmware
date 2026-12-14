// 功能：为 DirectoryTree 差异第二遍对比回调构造 std::function 包装并登记管理函数。
// 名称：FUN_00342884
// 地址：0x342884
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

_Function_base * FUN_00342884(_Function_base *param_1,undefined4 param_2)

{
  _Function_base *p_Var1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_18;
  _Function_base *local_14;

  local_18 = param_2;
  local_14 = param_1;
  std::_Function_base::_Function_base(param_1);
  iVar2 = FUN_00342c38(&local_18);
  p_Var1 = local_14;
  if (iVar2 != 0) {
    uVar3 = FUN_00342c4e(&local_18);
    FUN_00342c64(p_Var1,uVar3);
    *(undefined4 *)(local_14 + 0xc) = 0x342c89;
    *(undefined4 *)(local_14 + 8) = 0x342cc3;
  }
  return local_14;
}
