// 功能：功能未能确认；可见对 IPC_FunctionCall 的调用。
// 名称：MID_DISP_Set_System_NP_Format
// 地址：0x1386a
// 组件：libmid_disp.so
// 反编译器：Ghidra 12.2

bool MID_DISP_Set_System_NP_Format(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 local_10;
  undefined4 uStack_c;
  undefined4 uStack_8;

  local_10 = 0x53;
  uStack_c = param_1;
  uStack_8 = param_3;
  iVar1 = IPC_FunctionCall(9,&local_10,8);
  return iVar1 != 0;
}
