// 功能：功能未能确认；可见对 IPC_FunctionCall 的调用。
// 名称：PE_VPP_Close
// 地址：0x151b8
// 组件：libvideofunction.so
// 反编译器：Ghidra 12.2

undefined4 PE_VPP_Close(undefined4 param_1)

{
  int iVar1;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;

  local_1c = 0x101c;
  local_18 = 0xff;
  local_14 = 0;
  iVar1 = IPC_FunctionCall(8,&local_1c,0x14,0,param_1);
  if (iVar1 < 0) {
    printf("[VPP][ERR][%s:%d]%s","PE_VPP_Close",0xde,"call ipc function failed.");
    local_18 = 8;
  }
  return local_18;
}
