// 功能：功能未能确认；可见对 IPC_FunctionCall、__android_log_print 的调用。
// 名称：MID_DISP_GetCodecSize
// 地址：0x11f98
// 组件：libmid_disp.so
// 反编译器：Ghidra 12.2

bool MID_DISP_GetCodecSize(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined8 local_18;

  local_20 = 8;
  local_18 = 0;
  uStack_1c = param_1;
  iVar1 = IPC_FunctionCall(9,&local_20,0x10);
  if (iVar1 == 0) {
    *param_2 = (undefined4)local_18;
    *param_3 = local_18._4_4_;
  }
  else {
    __android_log_print(6,"DispMiddleware","PQ IPC fails\n");
  }
  return iVar1 != 0;
}
