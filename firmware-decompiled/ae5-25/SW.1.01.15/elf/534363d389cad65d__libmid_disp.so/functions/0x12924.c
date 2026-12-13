// 功能：功能未能确认；可见对 IPC_FunctionCall、__android_log_print 的调用。
// 名称：MID_DISP_SetSrcPlaneEnableEx
// 地址：0x12924
// 组件：libmid_disp.so
// 反编译器：Ghidra 12.2

bool MID_DISP_SetSrcPlaneEnableEx(undefined1 param_1,undefined1 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 uStack_8;

  local_c = (uint)CONCAT11(param_2,param_1);
  local_10 = 0x21;
  uStack_8 = param_3;
  iVar1 = IPC_FunctionCall(9,&local_10,8);
  if (iVar1 != 0) {
    __android_log_print(6,"DispMiddleware","PQ IPC fails\n");
  }
  return iVar1 != 0;
}
