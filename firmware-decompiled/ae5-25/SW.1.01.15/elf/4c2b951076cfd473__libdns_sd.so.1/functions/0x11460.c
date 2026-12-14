// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 get_uint32、syslog，使用字符串 "dnssd_clientstub handle_port_mapping_response…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00011460
// 地址：0x11460
// 组件：libdns_sd.so.1
// 反编译器：Ghidra 12.2

void FUN_00011460(int param_1,int param_2,undefined4 *param_3,uint param_4)

{
  undefined1 uVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  undefined2 uVar4;
  undefined4 uVar5;
  undefined4 *local_24 [2];

  local_24[0] = param_3;
  if ((param_3 != (undefined4 *)0x0) && ((int)param_3 + 0xdU <= param_4)) {
    uVar1 = *(undefined1 *)(param_3 + 1);
    uVar3 = *param_3;
    uVar2 = *(undefined2 *)((int)param_3 + 5);
    local_24[0] = (undefined4 *)((int)param_3 + 9);
    uVar4 = *(undefined2 *)((int)param_3 + 7);
    uVar5 = get_uint32(local_24);
    if (local_24[0] != (undefined4 *)0x0) {
      (**(code **)(param_1 + 0x2c))
                (param_1,*(undefined4 *)(param_2 + 0x1c),*(undefined4 *)(param_2 + 0x20),
                 *(undefined4 *)(param_2 + 0x24),uVar3,uVar1,uVar2,uVar4,uVar5,
                 *(undefined4 *)(param_1 + 0x30));
      return;
    }
  }
  syslog(4,"dnssd_clientstub handle_port_mapping_response: error reading result from daemon");
  return;
}
