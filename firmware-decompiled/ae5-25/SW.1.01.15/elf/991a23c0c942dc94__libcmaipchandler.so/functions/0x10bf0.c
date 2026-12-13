// 功能：功能未能确认；可见函数指针操作。
// 名称：IPC_REQ_CMA_Handler
// 地址：0x10bf0
// 组件：libcmaipchandler.so
// 反编译器：Ghidra 12.2

undefined4 IPC_REQ_CMA_Handler(int *param_1)

{
  (*(code *)(&IPC_CmaCallBk_FunTable)[*param_1])();
  return 0;
}
