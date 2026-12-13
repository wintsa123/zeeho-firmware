// 功能：功能未能确认；可见对 IPC_FunctionCall 的调用。
// 名称：PE_Get_CurPrimaryPESTCNonBlock
// 地址：0x18a04
// 组件：libpregine.so
// 反编译器：Ghidra 12.2

int PE_Get_CurPrimaryPESTCNonBlock(undefined4 *param_1)

{
  int iVar1;
  undefined4 local_28;
  int local_24;
  undefined4 local_10;
  undefined4 uStack_c;

  local_28 = 0x102b;
  iVar1 = IPC_FunctionCall(1,&local_28,0x20);
  if (iVar1 < 0) {
    local_24 = -0x38;
  }
  else if (-1 < local_24) {
    *param_1 = local_10;
    param_1[1] = uStack_c;
  }
  return local_24;
}
