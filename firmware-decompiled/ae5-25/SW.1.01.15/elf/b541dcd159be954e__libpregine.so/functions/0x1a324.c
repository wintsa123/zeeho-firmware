// 功能：实现 PE_TS_Debug：输出日志或调试信息；调用 IPC_FunctionCall、__android_log_print，使用字符串 "FilePlayerIPC"，根据条件分支处理。
// 名称：PE_TS_Debug
// 地址：0x1a324
// 组件：libpregine.so
// 反编译器：Ghidra 12.2

void PE_TS_Debug(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 local_10;
  undefined4 local_c;

  local_1c = 0;
  uStack_14 = 0;
  local_10 = 0x18;
  local_20 = 0x6015;
  uStack_18 = param_1;
  local_c = param_2;
  iVar1 = IPC_FunctionCall(1,&local_20);
  if (iVar1 < 0) {
    __android_log_print(6,"FilePlayerIPC","[%s] error, IPC_FunctionCall return fail\n","PE_TS_Debug"
                       );
    return;
  }
  return;
}
