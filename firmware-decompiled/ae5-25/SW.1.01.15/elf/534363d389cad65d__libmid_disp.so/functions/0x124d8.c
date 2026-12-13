// 功能：功能未能确认；可见对 __android_log_print、IPC_FunctionCall 的调用。
// 名称：MID_DISP_UpdateScaling
// 地址：0x124d8
// 组件：libmid_disp.so
// 反编译器：Ghidra 12.2

bool MID_DISP_UpdateScaling(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined4 local_1c;

  local_24 = 0;
  uStack_20 = 0;
  local_1c = 0;
  __android_log_print(3,"DispMiddleware","dInstId=0x%x\n",param_1);
  local_24 = 0x16;
  uStack_20 = param_1;
  local_1c = param_2;
  iVar1 = IPC_FunctionCall(9,&local_24,0xc);
  if (iVar1 != 0) {
    __android_log_print(6,"DispMiddleware","PQ IPC fails\n");
  }
  return iVar1 != 0;
}
