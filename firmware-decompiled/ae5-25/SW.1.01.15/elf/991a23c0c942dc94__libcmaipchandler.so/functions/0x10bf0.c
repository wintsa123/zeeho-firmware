// 功能：实现 IPC_REQ_CMA_Handler：处理相关业务逻辑；返回处理结果。
// 名称：IPC_REQ_CMA_Handler
// 地址：0x10bf0
// 组件：libcmaipchandler.so
// 反编译器：Ghidra 12.2

undefined4 IPC_REQ_CMA_Handler(int *param_1)

{
  (*(code *)(&IPC_CmaCallBk_FunTable)[*param_1])();
  return 0;
}
