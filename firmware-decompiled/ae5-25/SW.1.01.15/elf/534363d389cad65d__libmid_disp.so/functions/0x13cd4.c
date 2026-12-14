// 功能：实现 MID_DISP_SetSharpness：设置、写入或发送数据；调用 __android_log_print、IPC_FunctionCall，使用字符串 "DispMiddleware"，根据条件分支处理，返回处理结果。
// 名称：MID_DISP_SetSharpness
// 地址：0x13cd4
// 组件：libmid_disp.so
// 反编译器：Ghidra 12.2

bool MID_DISP_SetSharpness(uint param_1)

{
  int iVar1;
  undefined4 local_10;
  uint local_c;

  local_10 = 0x5b;
  local_c = param_1 & 0xff;
  __android_log_print(3,"DispMiddleware","Sharpness = 0x%x\n",param_1);
  iVar1 = IPC_FunctionCall(9,&local_10,8);
  if (iVar1 != 0) {
    __android_log_print(6,"DispMiddleware","PQ IPC fails\n");
  }
  return iVar1 != 0;
}
