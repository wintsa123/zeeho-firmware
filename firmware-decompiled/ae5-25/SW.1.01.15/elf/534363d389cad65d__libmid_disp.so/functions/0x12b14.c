// 功能：功能未能确认；可见对 IPC_FunctionCall、__android_log_print 的调用。
// 名称：MID_DISP_GetDispEnableEx
// 地址：0x12b14
// 组件：libmid_disp.so
// 反编译器：Ghidra 12.2

bool MID_DISP_GetDispEnableEx(undefined4 param_1,undefined1 *param_2)

{
  int iVar1;
  undefined4 local_14;
  undefined4 uStack_10;
  undefined4 local_c;

  local_c = 0;
  local_14 = 0x27;
  uStack_10 = param_1;
  iVar1 = IPC_FunctionCall(9,&local_14,0xc,0x27,param_1);
  if (iVar1 == 0) {
    *param_2 = (undefined1)local_c;
  }
  else {
    __android_log_print(6,"DispMiddleware","PQ IPC fails\n");
  }
  return iVar1 != 0;
}
