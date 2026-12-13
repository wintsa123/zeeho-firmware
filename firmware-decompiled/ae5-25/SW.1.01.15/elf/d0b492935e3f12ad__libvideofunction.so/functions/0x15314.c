// 功能：功能未能确认；可见对 IPC_FunctionCall 的调用。
// 名称：PE_VPP_GetLuma
// 地址：0x15314
// 组件：libvideofunction.so
// 反编译器：Ghidra 12.2

undefined4 PE_VPP_GetLuma(undefined4 param_1,undefined1 *param_2,undefined1 *param_3)

{
  int iVar1;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined1 local_14;
  undefined1 local_13;

  local_28 = 0x1022;
  local_24 = 0xff;
  local_20 = 0;
  uStack_1c = 0x18;
  local_18 = param_1;
  iVar1 = IPC_FunctionCall(8,&local_28);
  if (iVar1 < 0) {
    printf("[VPP][ERR][%s:%d]%s","PE_VPP_GetLuma",0x133,"call ipc function failed.");
    local_24 = 8;
  }
  else {
    *param_2 = local_14;
    *param_3 = local_13;
  }
  return local_24;
}
