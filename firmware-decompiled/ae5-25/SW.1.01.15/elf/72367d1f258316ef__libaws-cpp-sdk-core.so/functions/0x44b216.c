// 功能：功能未能确认；函数体调用了 FUN_0044a998。
// 名称：aws_http_proxy_strategy_create_negotiator
// 地址：0x44b216
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_http_proxy_strategy_create_negotiator(int param_1,int param_2)

{
  undefined4 uVar1;

  if ((param_1 == 0) || (param_2 == 0)) {
    FUN_0044a998(0x22);
    uVar1 = 0;
  }
  else {
    uVar1 = (*(code *)**(undefined4 **)(param_1 + 0xc))(param_1,param_2);
  }
  return uVar1;
}
