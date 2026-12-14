// 功能：为HTTP 请求执行回调 398338构造 std::function 捕获对象：收集并保存捕获 HTTP 请求执行上下文指针，经初始化辅助 0x3a062c 写入 _Any_data，并安装调用器 0x3a0650 与管理器 0x3a0670。
// 名称：FUN_0039f430
// 地址：0x39f430
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

_Function_base *
FUN_0039f430(_Function_base *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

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
  iVar1 = FUN_003a0600(&local_c);
  if (iVar1 != 0) {
    uVar2 = FUN_003a0616(&local_c);
    FUN_003a062c(param_1,uVar2);
    *(undefined4 *)(param_1 + 0xc) = 0x3a0651;
    *(undefined4 *)(param_1 + 8) = 0x3a0671;
  }
  return param_1;
}
