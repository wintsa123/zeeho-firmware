// 功能：功能未能确认；可见对 IPC_FunctionCall、__android_log_print 的调用。
// 名称：MID_DISP_GetContrast
// 地址：0x1277c
// 组件：libmid_disp.so
// 反编译器：Ghidra 12.2

bool MID_DISP_GetContrast(undefined1 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;

  local_1c = 0x42;
  local_18 = 0;
  local_14 = param_2;
  iVar1 = IPC_FunctionCall(9,&local_1c,0xc);
  if (iVar1 == 0) {
    __android_log_print(3,"DispMiddleware","Contrast = 0x%x\n",*param_1);
    *param_1 = (undefined1)local_18;
  }
  else {
    __android_log_print(6,"DispMiddleware","PQ IPC fails\n");
  }
  return iVar1 != 0;
}
