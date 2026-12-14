// 功能：实现 IPC_REQ_ExeDiscCallBackFunc：处理相关业务逻辑；返回处理结果。
// 名称：IPC_REQ_ExeDiscCallBackFunc
// 地址：0x11718
// 组件：libdiscipchander.so
// 反编译器：Ghidra 12.2

undefined4 IPC_REQ_ExeDiscCallBackFunc(int *param_1)

{
  (*(code *)(&IPC_DiscCallBk_FunTable)[*param_1])();
  return 0;
}
