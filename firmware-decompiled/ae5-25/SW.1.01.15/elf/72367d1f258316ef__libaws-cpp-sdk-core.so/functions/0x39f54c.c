// 功能：为JSON 响应流解析回调 39b932构造 std::function 捕获对象：收集并保存捕获 JSON 解析上下文指针，经初始化辅助 0x3a08e0 写入 _Any_data，并安装调用器 0x3a0904 与管理器 0x3a0928。
// 名称：FUN_0039f54c
// 地址：0x39f54c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

_Function_base * FUN_0039f54c(_Function_base *param_1,undefined4 param_2)

{
  _Function_base *p_Var1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_18;
  _Function_base *local_14;

  local_18 = param_2;
  local_14 = param_1;
  std::_Function_base::_Function_base(param_1);
  iVar2 = FUN_003a08b4(&local_18);
  p_Var1 = local_14;
  if (iVar2 != 0) {
    uVar3 = FUN_003a08ca(&local_18);
    FUN_003a08e0(p_Var1,uVar3);
    *(undefined4 *)(local_14 + 0xc) = 0x3a0905;
    *(undefined4 *)(local_14 + 8) = 0x3a0929;
  }
  return local_14;
}
