// 功能：实现 PE_VPP_DispFbGetNum：查询、读取或获取所需数据；调用 IPC_FunctionCall、printf，使用字符串 "[VPP][ERR][%s:%d]%s"，根据条件分支处理，读写参数对象字段。
// 名称：PE_VPP_DispFbGetNum
// 地址：0x150e4
// 组件：libvideofunction.so
// 反编译器：Ghidra 12.2

undefined4
PE_VPP_DispFbGetNum(undefined4 param_1,undefined4 *param_2,undefined4 *param_3,undefined4 param_4,
                   undefined4 param_5)

{
  int iVar1;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 uStack_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;

  local_34 = 0x101a;
  local_30 = 0xff;
  local_20 = 0;
  local_2c = 0;
  uStack_28 = 0x24;
  local_14 = param_5;
  local_24 = param_1;
  local_18 = param_4;
  iVar1 = IPC_FunctionCall(8,&local_34);
  if (iVar1 < 0) {
    printf("[VPP][ERR][%s:%d]%s","PE_VPP_DispFbGetNum",0xad,"call ipc function failed.");
    local_30 = 8;
  }
  else {
    *param_2 = local_20;
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = local_1c;
    }
  }
  return local_30;
}
