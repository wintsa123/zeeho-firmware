// 功能：实现 MID_DISP_SetDmixPlane：设置、写入或发送数据；调用 __android_log_print、Start、Res、IPC_FunctionCall，使用字符串 "DispMiddleware"，根据条件分支处理。
// 名称：MID_DISP_SetDmixPlane
// 地址：0x12314
// 组件：libmid_disp.so
// 反编译器：Ghidra 12.2

bool MID_DISP_SetDmixPlane
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
  int iVar1;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;

  local_38 = 0x10;
  uStack_24 = param_5;
  uStack_34 = param_1;
  uStack_30 = param_2;
  uStack_2c = param_3;
  uStack_28 = param_4;
  __android_log_print(3,"DispMiddleware","bDispFmt:=0x%x\n",param_1);
  __android_log_print(3,"DispMiddleware","DISP:Start (%d, %d), Res (%d, %d)\n",param_2,param_3,
                      param_4,param_5);
  iVar1 = IPC_FunctionCall(9,&local_38,0x18);
  if (iVar1 != 0) {
    __android_log_print(6,"DispMiddleware","PQ IPC fails\n");
  }
  return iVar1 != 0;
}
