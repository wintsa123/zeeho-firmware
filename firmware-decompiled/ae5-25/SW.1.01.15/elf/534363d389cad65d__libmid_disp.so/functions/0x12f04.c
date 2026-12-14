// 功能：实现 MID_DISP_SetVideoSrcToDisp：设置、写入或发送数据；调用 IPC_FunctionCall、__android_log_print，使用字符串 "DispMiddleware"，根据条件分支处理，返回处理结果。
// 名称：MID_DISP_SetVideoSrcToDisp
// 地址：0x12f04
// 组件：libmid_disp.so
// 反编译器：Ghidra 12.2

bool MID_DISP_SetVideoSrcToDisp(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 local_14;
  undefined4 uStack_10;
  undefined4 local_c;

  local_14 = 0x34;
  uStack_10 = param_1;
  local_c = param_2;
  iVar1 = IPC_FunctionCall(9,&local_14,0xc,0x34,param_1);
  if (iVar1 != 0) {
    __android_log_print(6,"DispMiddleware","PQ IPC fails\n");
  }
  return iVar1 != 0;
}
