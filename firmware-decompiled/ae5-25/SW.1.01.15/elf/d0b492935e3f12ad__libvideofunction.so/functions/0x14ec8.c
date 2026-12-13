// 功能：功能未能确认；可见对 IPC_FunctionCall 的调用。
// 名称：PE_VPP_Init
// 地址：0x14ec8
// 组件：libvideofunction.so
// 反编译器：Ghidra 12.2

undefined4 PE_VPP_Init(void)

{
  int iVar1;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 uStack_c;

  local_18 = 0x1014;
  local_14 = 0xff;
  local_10 = 0;
  uStack_c = 0x10;
  iVar1 = IPC_FunctionCall(8,&local_18);
  if (iVar1 < 0) {
    local_14 = 0xffffffff;
  }
  return local_14;
}
