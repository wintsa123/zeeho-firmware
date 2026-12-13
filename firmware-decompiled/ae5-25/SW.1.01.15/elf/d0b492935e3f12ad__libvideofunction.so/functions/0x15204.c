// 功能：功能未能确认；可见对 IPC_FunctionCall 的调用。
// 名称：PE_VPP_DeInit
// 地址：0x15204
// 组件：libvideofunction.so
// 反编译器：Ghidra 12.2

undefined4 PE_VPP_DeInit(void)

{
  int iVar1;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 uStack_c;

  local_18 = 0x101d;
  local_14 = 0xff;
  local_10 = 0;
  uStack_c = 0x10;
  iVar1 = IPC_FunctionCall(8,&local_18);
  if (iVar1 < 0) {
    printf("[VPP][ERR][%s:%d]%s","PE_VPP_DeInit",0xf0,"call ipc function failed.");
    local_14 = 8;
  }
  return local_14;
}
