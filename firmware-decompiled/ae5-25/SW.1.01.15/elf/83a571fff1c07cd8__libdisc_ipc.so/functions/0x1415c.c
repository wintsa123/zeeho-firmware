// 功能：功能未能确认；可见对 IPC_FunctionCall 的调用。
// 名称：DVD_IF_Get_MenuLanguageAttribute
// 地址：0x1415c
// 组件：libdisc_ipc.so
// 反编译器：Ghidra 12.2

int DVD_IF_Get_MenuLanguageAttribute(undefined4 param_1,undefined2 *param_2)

{
  int iVar1;
  undefined4 local_18;
  int local_14;
  undefined4 uStack_10;
  undefined2 local_c;
  undefined1 local_a;
  undefined1 uStack_9;

  local_14 = 0;
  local_c = 0;
  local_a = 0;
  uStack_9 = 0;
  local_18 = 0x201e;
  uStack_10 = param_1;
  iVar1 = IPC_FunctionCall(0x15,&local_18,0x10);
  if (iVar1 < 0) {
    local_14 = -0x3b;
  }
  else if (local_14 == 0) {
    *param_2 = local_c;
    *(undefined1 *)(param_2 + 1) = local_a;
  }
  return local_14;
}
