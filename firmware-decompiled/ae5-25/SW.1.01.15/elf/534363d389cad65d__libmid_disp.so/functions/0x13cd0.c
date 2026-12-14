// 功能：实现 MID_DISP_SDBG_CMD_WRITE：设置、写入或发送数据；调用 IPC_FunctionCall、__android_log_print，使用字符串 "DispMiddleware"，根据条件分支处理。
// 名称：MID_DISP_SDBG_CMD_WRITE
// 地址：0x13cd0
// 组件：libmid_disp.so
// 反编译器：Ghidra 12.2

bool MID_DISP_SDBG_CMD_WRITE
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = IPC_FunctionCall(0xe,param_1,0x10,param_4,param_4);
  if (iVar1 < 0) {
    __android_log_print(6,"DispMiddleware","SDEBUG IPC fail\n");
  }
  return iVar1 < 0;
}
