// 功能：为JSON 响应解析并构建回调 39c230构造 std::function 捕获对象：收集并保存捕获 JSON 响应解析上下文指针，经初始化辅助 0x3a0c80 写入 _Any_data，并安装调用器 0x3a0ca4 与管理器 0x3a0cc8。
// 名称：FUN_0039f6ac
// 地址：0x39f6ac
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

_Function_base * FUN_0039f6ac(_Function_base *param_1,undefined4 param_2,undefined4 param_3)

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
  iVar2 = FUN_003a0c54(&local_1c);
  p_Var1 = local_14;
  if (iVar2 != 0) {
    uVar3 = FUN_003a0c6a(&local_1c);
    FUN_003a0c80(p_Var1,uVar3);
    *(undefined4 *)(local_14 + 0xc) = 0x3a0ca5;
    *(undefined4 *)(local_14 + 8) = 0x3a0cc9;
  }
  return local_14;
}
