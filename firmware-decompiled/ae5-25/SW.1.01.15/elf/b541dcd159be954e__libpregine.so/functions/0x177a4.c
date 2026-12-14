// 功能：实现 IPC_REQ_ExeMw2PeCallBackFunc：处理相关业务逻辑；调用 __android_log_print，使用字符串 "FilePlayerServer"，根据条件分支处理，读写参数对象字段。
// 名称：IPC_REQ_ExeMw2PeCallBackFunc
// 地址：0x177a4
// 组件：libpregine.so
// 反编译器：Ghidra 12.2

undefined4
IPC_REQ_ExeMw2PeCallBackFunc(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  if (param_1 == 0) {
    __android_log_print(6,"FilePlayerServer","eCOS -> Linux IPC Arg is Null Ptr !\n",param_4,param_4
                       );
  }
  iVar1 = *(int *)(param_1 + 0xc);
  if (0x1d < iVar1 - 1U) {
    __android_log_print(6,"FilePlayerServer","CallBack Function is out of range.\n",iVar1 - 1U,
                        param_4);
    iVar1 = *(int *)(param_1 + 0xc);
  }
  (*(code *)(&IPC_MwCallBk_FunTable)[iVar1])(param_1);
  return 0;
}
