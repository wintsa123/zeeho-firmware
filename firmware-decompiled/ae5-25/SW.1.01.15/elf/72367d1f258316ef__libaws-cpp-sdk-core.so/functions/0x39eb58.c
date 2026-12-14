// 功能：为HostResolver 异步地址解析回调构造 std::function 捕获对象：收集并保存捕获 HostResolver 指针、地址数组与查询上下文，经初始化辅助 0x39f944 写入 _Any_data，并安装调用器 0x39f968 与管理器 0x39f9aa。
// 名称：FUN_0039eb58
// 地址：0x39eb58
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

_Function_base *
FUN_0039eb58(_Function_base *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_c;
  undefined4 uStack_8;
  undefined4 uStack_4;

  local_c = param_2;
  uStack_8 = param_3;
  uStack_4 = param_4;
  std::_Function_base::_Function_base(param_1);
  iVar1 = FUN_0039f918(&local_c);
  if (iVar1 != 0) {
    uVar2 = FUN_0039f92e(&local_c);
    FUN_0039f944(param_1,uVar2);
    *(undefined4 *)(param_1 + 0xc) = 0x39f969;
    *(undefined4 *)(param_1 + 8) = 0x39f9ab;
  }
  return param_1;
}
