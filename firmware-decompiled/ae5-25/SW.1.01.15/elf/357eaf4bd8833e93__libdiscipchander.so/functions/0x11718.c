// 功能：功能未能确认；可见函数指针操作。
// 名称：IPC_REQ_ExeDiscCallBackFunc
// 地址：0x11718
// 组件：libdiscipchander.so
// 反编译器：Ghidra 12.2

undefined4 IPC_REQ_ExeDiscCallBackFunc(int *param_1)

{
  (*(code *)(&IPC_DiscCallBk_FunTable)[*param_1])();
  return 0;
}
