// 功能：为请求发送转发回调 397464构造 std::function 捕获对象：收集并保存捕获请求处理上下文指针，经初始化辅助 0x3a037c 写入 _Any_data，并安装调用器 0x3a03a0 与管理器 0x3a03be。
// 名称：FUN_0039f310
// 地址：0x39f310
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

_Function_base *
FUN_0039f310(_Function_base *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  _Function_base *p_Var1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  _Function_base *local_14;

  local_20 = param_2;
  uStack_1c = param_3;
  uStack_18 = param_4;
  local_14 = param_1;
  std::_Function_base::_Function_base(param_1);
  iVar2 = FUN_003a0350(&local_20);
  p_Var1 = local_14;
  if (iVar2 != 0) {
    uVar3 = FUN_003a0366(&local_20);
    FUN_003a037c(p_Var1,uVar3);
    *(undefined4 *)(local_14 + 0xc) = 0x3a03a1;
    *(undefined4 *)(local_14 + 8) = 0x3a03bf;
  }
  return local_14;
}
