// 功能：功能未能确认；可见对 __android_log_print、IPC_FunctionCall 的调用。
// 名称：MID_TVD_SetSaturation
// 地址：0x131ec
// 组件：libmid_disp.so
// 反编译器：Ghidra 12.2

bool MID_TVD_SetSaturation(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined8 local_18;
  undefined4 uStack_10;

  local_18 = 0;
  uStack_10 = param_3;
  __android_log_print(3,"DispMiddleware","Set TVD saturation=%d\n",param_1);
  local_18 = CONCAT44(CONCAT31(local_18._5_3_,(char)param_1),0x59);
  iVar1 = IPC_FunctionCall(9,&local_18,8);
  if (iVar1 != 0) {
    __android_log_print(6,"DispMiddleware","PQ IPC fails\n");
  }
  return iVar1 != 0;
}
