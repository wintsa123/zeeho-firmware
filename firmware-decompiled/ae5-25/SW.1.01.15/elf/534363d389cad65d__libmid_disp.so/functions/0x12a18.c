// 功能：功能未能确认；可见对 __android_log_print、IPC_FunctionCall 的调用。
// 名称：MID_DISP_SetMaskSel
// 地址：0x12a18
// 组件：libmid_disp.so
// 反编译器：Ghidra 12.2

bool MID_DISP_SetMaskSel(undefined1 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 local_10;
  undefined4 local_c;

  local_10 = 0x24;
  local_c = (uint)CONCAT11((char)param_2,param_1);
  __android_log_print(3,"DispMiddleware","bSdEnable=0x%x\n",param_2);
  iVar1 = IPC_FunctionCall(9,&local_10,8);
  if (iVar1 != 0) {
    __android_log_print(6,"DispMiddleware","PQ IPC fails\n");
  }
  return iVar1 != 0;
}
