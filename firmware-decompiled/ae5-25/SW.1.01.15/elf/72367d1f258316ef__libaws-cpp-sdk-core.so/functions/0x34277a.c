// 功能：为 DeepDeleteDirectory 的 std::function 回调构造包装：调用 _Function_base 构造并登记目标对象的复制/析构管理函数。
// 名称：FUN_0034277a
// 地址：0x34277a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

_Function_base * FUN_0034277a(_Function_base *param_1,undefined4 param_2,undefined4 param_3)

{
  _Function_base *p_Var1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_1c;
  undefined4 uStack_18;
  _Function_base *local_14;

  local_1c = param_2;
  uStack_18 = param_3;
  local_14 = param_1;
  std::_Function_base::_Function_base(param_1);
  iVar2 = FUN_00342938(&local_1c);
  p_Var1 = local_14;
  if (iVar2 != 0) {
    uVar3 = FUN_0034294e(&local_1c);
    FUN_00342964(p_Var1,uVar3);
    *(undefined4 *)(local_14 + 0xc) = 0x342989;
    *(undefined4 *)(local_14 + 8) = 0x3429c3;
  }
  return local_14;
}
