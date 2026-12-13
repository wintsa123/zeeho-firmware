// 功能：功能未能确认；可见对 IPC_FunctionCall 的调用。
// 名称：DVDVR_IF_Get_TitleTotalNum
// 地址：0x15c64
// 组件：libdisc_ipc.so
// 反编译器：Ghidra 12.2

int DVDVR_IF_Get_TitleTotalNum(undefined4 *param_1,byte param_2)

{
  int iVar1;
  undefined4 local_18;
  int local_14;
  undefined4 uStack_10;
  uint local_c;

  local_14 = 0;
  uStack_10 = 0;
  local_c = (uint)param_2;
  local_18 = 0x5006;
  iVar1 = IPC_FunctionCall(0x15,&local_18,0x10);
  if (iVar1 < 0) {
    local_14 = -0x3b;
  }
  else if (local_14 == 0) {
    *param_1 = uStack_10;
  }
  return local_14;
}
