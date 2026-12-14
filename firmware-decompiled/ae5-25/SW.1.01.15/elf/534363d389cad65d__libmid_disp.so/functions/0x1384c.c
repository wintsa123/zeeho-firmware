// 功能：实现 MID_DISP_Set_CVBS_DAC_Switch：设置、写入或发送数据；调用 IPC_FunctionCall，返回处理结果。
// 名称：MID_DISP_Set_CVBS_DAC_Switch
// 地址：0x1384c
// 组件：libmid_disp.so
// 反编译器：Ghidra 12.2

bool MID_DISP_Set_CVBS_DAC_Switch(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 local_10;
  undefined4 uStack_c;
  undefined4 uStack_8;

  local_10 = 0x52;
  uStack_c = param_1;
  uStack_8 = param_3;
  iVar1 = IPC_FunctionCall(9,&local_10,8);
  return iVar1 != 0;
}
