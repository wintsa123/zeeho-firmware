// 功能：为JSON 解析错误回调 39c19a构造 std::function 捕获对象：收集并保存捕获 JSON 错误处理上下文指针，经初始化辅助 0x3a0b98 写入 _Any_data，并安装调用器 0x3a0bbc 与管理器 0x3a0be0。
// 名称：FUN_0039f654
// 地址：0x39f654
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

_Function_base * FUN_0039f654(_Function_base *param_1,undefined4 param_2)

{
  _Function_base *p_Var1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_18;
  _Function_base *local_14;

  local_18 = param_2;
  local_14 = param_1;
  std::_Function_base::_Function_base(param_1);
  iVar2 = FUN_003a0b6c(&local_18);
  p_Var1 = local_14;
  if (iVar2 != 0) {
    uVar3 = FUN_003a0b82(&local_18);
    FUN_003a0b98(p_Var1,uVar3);
    *(undefined4 *)(local_14 + 0xc) = 0x3a0bbd;
    *(undefined4 *)(local_14 + 8) = 0x3a0be1;
  }
  return local_14;
}
