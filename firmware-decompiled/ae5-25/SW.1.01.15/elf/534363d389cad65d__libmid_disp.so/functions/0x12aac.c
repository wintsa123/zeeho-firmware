// 功能：功能未能确认；可见对 __android_log_print、IPC_FunctionCall 的调用。
// 名称：MID_DISP_SetDispEnableEx
// 地址：0x12aac
// 组件：libmid_disp.so
// 反编译器：Ghidra 12.2

bool MID_DISP_SetDispEnableEx(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 local_1c;
  undefined4 uStack_18;
  undefined1 local_14;
  undefined2 local_13;
  undefined1 local_11;

  local_13 = 0;
  local_11 = 0;
  local_1c = 0x26;
  local_14 = (undefined1)param_2;
  uStack_18 = param_1;
  __android_log_print(3,"DispMiddleware","dInstId=0x%x\n",param_1);
  __android_log_print(3,"DispMiddleware","bEnable=0x%x\n",param_2);
  iVar1 = IPC_FunctionCall(9,&local_1c,0xc);
  if (iVar1 != 0) {
    __android_log_print(6,"DispMiddleware","PQ IPC fails\n");
  }
  return iVar1 != 0;
}
