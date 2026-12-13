// 功能：功能未能确认；可见对 IPC_FunctionCall、__android_log_print 的调用。
// 名称：MID_DISP_Get_Video_Luma
// 地址：0x13010
// 组件：libmid_disp.so
// 反编译器：Ghidra 12.2

bool MID_DISP_Get_Video_Luma(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined8 local_20;

  local_28 = 0x38;
  local_20 = 0;
  uStack_24 = param_1;
  iVar1 = IPC_FunctionCall(9,&local_28,0x10);
  if (iVar1 == 0) {
    *param_2 = (undefined4)local_20;
    *param_3 = local_20._4_4_;
    __android_log_print(3,"DispMiddleware","Get VPP%d, brightness=%d, contrast=%d\n",param_1,
                        *param_2,local_20._4_4_);
  }
  else {
    __android_log_print(6,"DispMiddleware","PQ IPC fails\n");
  }
  return iVar1 != 0;
}
