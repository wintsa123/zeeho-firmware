// 功能：功能未能确认；可见对 __android_log_print、IPC_FunctionCall 的调用。
// 名称：MID_DISP_Set_DispOutputRatio
// 地址：0x13750
// 组件：libmid_disp.so
// 反编译器：Ghidra 12.2

bool MID_DISP_Set_DispOutputRatio(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 local_10;
  undefined4 uStack_c;

  local_18 = 0x4e;
  uStack_14 = param_1;
  local_10 = param_2;
  uStack_c = param_3;
  __android_log_print(3,"DispMiddleware","id = %d, ratio_mode = %d\n",param_1,param_2);
  iVar1 = IPC_FunctionCall(9,&local_18,0x10);
  if (iVar1 != 0) {
    __android_log_print(6,"DispMiddleware","PQ IPC fails\n");
  }
  return iVar1 != 0;
}
