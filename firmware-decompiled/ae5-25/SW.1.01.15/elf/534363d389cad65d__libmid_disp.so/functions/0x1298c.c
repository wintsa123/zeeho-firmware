// 功能：功能未能确认；可见对 IPC_FunctionCall、__android_log_print 的调用。
// 名称：MID_DISP_GetSrcPlaneEnableEx
// 地址：0x1298c
// 组件：libmid_disp.so
// 反编译器：Ghidra 12.2

bool MID_DISP_GetSrcPlaneEnableEx(byte param_1,undefined1 *param_2)

{
  int iVar1;
  undefined4 local_10;
  undefined4 local_c;

  local_c = (uint)param_1;
  local_10 = 0x22;
  iVar1 = IPC_FunctionCall(9,&local_10,8);
  if (iVar1 == 0) {
    *param_2 = local_c._1_1_;
  }
  else {
    __android_log_print(6,"DispMiddleware","PQ IPC fails\n");
  }
  return iVar1 != 0;
}
