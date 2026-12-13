// 功能：功能未能确认；可见对 IPC_FunctionCall 的调用。
// 名称：PE_FILE_GetSubTOSD_CodePage
// 地址：0x1963c
// 组件：libpregine.so
// 反编译器：Ghidra 12.2

undefined4 PE_FILE_GetSubTOSD_CodePage(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_10;
  undefined4 local_c;

  *param_2 = 0;
  local_10 = 0x18;
  local_20 = 0x302a;
  local_18 = param_1;
  iVar1 = IPC_FunctionCall(1,&local_20);
  if (iVar1 < 0) {
    local_1c = 0xffffffc8;
  }
  else {
    *param_2 = local_c;
  }
  return local_1c;
}
