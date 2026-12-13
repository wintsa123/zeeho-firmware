// 功能：功能未能确认；可见对 IPC_FunctionCall 的调用。
// 名称：UT_SetFunctionNameCallBackFunction
// 地址：0x184dc
// 组件：libpregine.so
// 反编译器：Ghidra 12.2

undefined4 UT_SetFunctionNameCallBackFunction(undefined4 param_1)

{
  int iVar1;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_c;

  local_88 = 0x1035;
  local_c = param_1;
  iVar1 = IPC_FunctionCall(1,&local_88,0x80);
  if (iVar1 < 0) {
    local_84 = 0xffffffc8;
  }
  return local_84;
}
