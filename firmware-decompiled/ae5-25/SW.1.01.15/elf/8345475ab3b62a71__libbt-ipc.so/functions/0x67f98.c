// 功能：在 RFCOMM 可发送时发送 HFP AT 命令：记录带转义换行的命令日志并调用 rfcomm_send 发送原始命令。
// 名称：hfp_send_at_command
// 地址：0x67f98
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 hfp_send_at_command(undefined4 param_1,char *param_2)

{
  char cVar1;
  int iVar2;
  size_t sVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  char local_128 [4];
  undefined4 auStack_124 [64];

  iVar2 = rfcomm_can_send_packet_now();
  if (iVar2 == 0) {
    return 1;
  }
  uVar6 = 0;
  memset(auStack_124,0,0xfc);
  uVar5 = 7;
  builtin_strncpy(local_128,"[AT-",4);
  auStack_124[0] = 0x205d3e;
  while( true ) {
    sVar3 = strlen(param_2);
    if (sVar3 <= (uVar6 & 0xffff)) break;
    cVar1 = param_2[uVar6 & 0xffff];
    uVar4 = uVar5 + 1;
    if (cVar1 == '\r') {
      local_128[uVar5] = '\\';
      uVar5 = uVar5 + 2 & 0xffff;
      local_128[uVar4 & 0xffff] = 'r';
    }
    else if (cVar1 == '\n') {
      uVar4 = uVar5 + 1;
      local_128[uVar5] = '\\';
      uVar5 = uVar5 + 2 & 0xffff;
      local_128[uVar4 & 0xffff] = 'n';
    }
    else {
      local_128[uVar5] = cVar1;
      uVar5 = uVar4 & 0xffff;
    }
    uVar6 = uVar6 + 1;
  }
  local_128[uVar5] = '\r';
  local_128[uVar5 + 1 & 0xffff] = '\n';
  bw_debug(0,"%s",local_128);
  sVar3 = strlen(param_2);
  rfcomm_send(param_1,param_2,sVar3 & 0xffff);
  return 1;
}
