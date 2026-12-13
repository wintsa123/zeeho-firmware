// 功能：功能未能确认；可见对 IPC_FunctionCall 的调用。
// 名称：PE_GetCurTimeInfo
// 地址：0x18a6c
// 组件：libpregine.so
// 反编译器：Ghidra 12.2

int PE_GetCurTimeInfo(undefined4 param_1,undefined2 *param_2)

{
  int iVar1;
  undefined4 local_48;
  int local_44;
  undefined4 local_40;
  undefined2 local_30;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined1 local_20;
  undefined4 local_18;

  local_48 = 0x102d;
  local_40 = param_1;
  iVar1 = IPC_FunctionCall(1,&local_48,0x38);
  if (iVar1 < 0) {
    local_44 = -0x38;
  }
  else if (-1 < local_44) {
    *(undefined4 *)(param_2 + 4) = local_28;
    *(undefined4 *)(param_2 + 6) = uStack_24;
    *param_2 = local_30;
    *(undefined1 *)(param_2 + 8) = local_20;
    *(undefined4 *)(param_2 + 0xc) = local_18;
  }
  return local_44;
}
