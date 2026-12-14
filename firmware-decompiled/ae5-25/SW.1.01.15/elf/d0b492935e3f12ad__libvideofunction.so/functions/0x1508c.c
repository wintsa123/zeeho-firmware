// 功能：实现 PE_VPP_GetFrame：查询、读取或获取所需数据；调用 IPC_FunctionCall、printf、memcpy，使用字符串 "[VPP][ERR][%s:%d]%s"，根据条件分支处理，返回处理结果。
// 名称：PE_VPP_GetFrame
// 地址：0x1508c
// 组件：libvideofunction.so
// 反编译器：Ghidra 12.2

undefined4 PE_VPP_GetFrame(undefined4 param_1,void *param_2)

{
  int iVar1;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 uStack_94;
  undefined4 local_90;
  undefined1 auStack_8c [132];

  local_a0 = 0x1019;
  local_9c = 0xff;
  local_98 = 0;
  uStack_94 = 0x98;
  local_90 = param_1;
  iVar1 = IPC_FunctionCall(8,&local_a0);
  if (iVar1 < 0) {
    printf("[VPP][ERR][%s:%d]%s","PE_VPP_GetFrame",0x97,"call ipc function failed.");
    local_9c = 8;
  }
  else {
    memcpy(param_2,auStack_8c,0x80);
  }
  return local_9c;
}
