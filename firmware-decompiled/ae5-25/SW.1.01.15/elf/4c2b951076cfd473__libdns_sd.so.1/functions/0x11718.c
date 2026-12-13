// 功能：功能未能确认；可见对 get_string、get_uint16 的调用。
// 名称：FUN_00011718
// 地址：0x11718
// 组件：libdns_sd.so.1
// 反编译器：Ghidra 12.2

void FUN_00011718(int param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int local_424 [2];
  undefined1 auStack_41c [1016];

  local_424[0] = param_3;
  get_string(local_424,param_4,auStack_41c,0x3f1);
  uVar1 = get_uint16(local_424,param_4);
  uVar2 = get_uint16(local_424,param_4);
  uVar3 = get_uint16(local_424,param_4);
  uVar4 = get_rdata(local_424,param_4,uVar3);
  uVar5 = get_uint32(local_424,param_4);
  if (local_424[0] == 0) {
    syslog(4,"dnssd_clientstub handle_query_response: error reading result from daemon");
  }
  else {
    (**(code **)(param_1 + 0x2c))
              (param_1,*(undefined4 *)(param_2 + 0x1c),*(undefined4 *)(param_2 + 0x20),
               *(undefined4 *)(param_2 + 0x24),auStack_41c,uVar1,uVar2,uVar3,uVar4,uVar5,
               *(undefined4 *)(param_1 + 0x30));
  }
  return;
}
