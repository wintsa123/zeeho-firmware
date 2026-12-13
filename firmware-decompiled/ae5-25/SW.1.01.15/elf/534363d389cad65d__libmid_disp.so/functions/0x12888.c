// 功能：功能未能确认；可见对 __android_log_print、IPC_FunctionCall 的调用。
// 名称：MID_DISP_SetBgColor
// 地址：0x12888
// 组件：libmid_disp.so
// 反编译器：Ghidra 12.2

bool MID_DISP_SetBgColor(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 local_10;
  uint local_c;

  local_10 = 0x1d;
  local_c = CONCAT31(CONCAT21((short)param_3,(char)param_2),(char)param_1) & 0xffffff;
  __android_log_print(3,"DispMiddleware","(0x%x, 0x%x, 0x%x)\n",param_1,param_2,param_3);
  iVar1 = IPC_FunctionCall(9,&local_10);
  if (iVar1 != 0) {
    __android_log_print(6,"DispMiddleware","PQ IPC fails\n");
  }
  return iVar1 != 0;
}
