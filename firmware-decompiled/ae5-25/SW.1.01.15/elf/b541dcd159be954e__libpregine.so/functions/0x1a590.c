// 功能：功能未能确认；可见对 IPC_FunctionCall、memcpy 的调用。
// 名称：PE_GetRenderInfo
// 地址：0x1a590
// 组件：libpregine.so
// 反编译器：Ghidra 12.2

undefined4 PE_GetRenderInfo(undefined4 param_1,void *param_2)

{
  int iVar1;
  undefined4 local_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  undefined4 local_d0;
  undefined1 auStack_c8 [188];

  memset(&local_dc,0,0xcc);
  local_d0 = 0xd0;
  local_e0 = 0xb00b;
  local_d8 = param_1;
  iVar1 = IPC_FunctionCall(1,&local_e0);
  if (iVar1 < 0) {
    local_dc = 0xffffffc8;
  }
  else {
    memcpy(param_2,auStack_c8,0xb8);
  }
  return local_dc;
}
