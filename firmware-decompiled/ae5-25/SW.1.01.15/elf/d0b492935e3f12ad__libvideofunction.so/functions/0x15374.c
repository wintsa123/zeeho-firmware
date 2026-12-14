// 功能：实现 PE_VPP_GetChroma：查询、读取或获取所需数据；调用 IPC_FunctionCall、printf，使用字符串 "[VPP][ERR][%s:%d]%s"，根据条件分支处理，读写参数对象字段。
// 名称：PE_VPP_GetChroma
// 地址：0x15374
// 组件：libvideofunction.so
// 反编译器：Ghidra 12.2

undefined4
PE_VPP_GetChroma(undefined4 param_1,undefined2 *param_2,undefined2 *param_3,undefined2 *param_4,
                undefined1 *param_5)

{
  int iVar1;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined4 local_1c;
  undefined2 local_18;
  undefined2 local_16;
  undefined2 local_14;
  undefined1 local_12;

  local_2c = 0x1023;
  local_28 = 0xff;
  local_24 = 0;
  uStack_20 = 0x1c;
  local_1c = param_1;
  iVar1 = IPC_FunctionCall(8,&local_2c);
  if (iVar1 < 0) {
    printf("[VPP][ERR][%s:%d]%s","PE_VPP_GetChroma",0x14d,"call ipc function failed.");
    local_28 = 8;
  }
  else {
    *param_2 = local_18;
    *param_3 = local_16;
    *param_4 = local_14;
    *param_5 = local_12;
  }
  return local_28;
}
