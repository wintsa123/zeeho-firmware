// 功能：功能未能确认；可见对 __android_log_print、IPC_FunctionCall 的调用。
// 名称：MID_DISP_SetDispWin
// 地址：0x12160
// 组件：libmid_disp.so
// 反编译器：Ghidra 12.2

bool MID_DISP_SetDispWin(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4
                        ,undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined1 local_1c;
  undefined2 local_1b;
  undefined1 local_19;

  local_1b = 0;
  local_19 = 0;
  local_34 = 0xd;
  local_1c = (undefined1)param_1;
  uStack_24 = param_5;
  uStack_20 = param_6;
  local_30 = param_2;
  local_2c = param_3;
  uStack_28 = param_4;
  __android_log_print(3,"DispMiddleware","bSrcPlaneMask:=0x%x\n",param_1);
  __android_log_print(3,"DispMiddleware","Start (%d, %d), Res (%d, %d)\n",param_3,param_4,param_5,
                      param_6);
  iVar1 = IPC_FunctionCall(9,&local_34,0x1c);
  if (iVar1 != 0) {
    __android_log_print(6,"DispMiddleware","PQ IPC fails\n");
  }
  return iVar1 != 0;
}
