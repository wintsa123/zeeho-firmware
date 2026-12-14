// 功能：处理 SSP 配对应答：定位对端连接并校验配对状态，按接受/拒绝与是否带 passkey 设置连接标志（0x800/0x400/0x200）或保存 passkey，再触发状态机。
// 名称：lib_gap_ssp_pair_reply
// 地址：0x59350
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 lib_gap_ssp_pair_reply(undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;

  iVar1 = hci_connection_for_bd_addr_and_type(param_1,0xff,param_3,param_4,param_4);
  if (iVar1 == 0) {
    bw_debug(0,"%s, no conn found","lib_gap_ssp_pair_reply");
    return 0;
  }
  uVar4 = *(uint *)(iVar1 + 100);
  if ((uVar4 & 0x4000) == 0) {
    bw_debug(0,"%s, invalid pair status","lib_gap_ssp_pair_reply");
    return 0;
  }
  if (param_3 == -1) {
    if (param_2 == 0) {
      uVar3 = 0x800;
    }
    else {
      uVar3 = 0x200;
    }
    *(uint *)(iVar1 + 100) = uVar4 | uVar3;
  }
  else {
    *(int *)(iVar1 + 0x68) = param_3;
    if (param_2 == 0) {
      uVar3 = 0x800;
    }
    else {
      uVar3 = 0x400;
    }
    *(uint *)(iVar1 + 100) = uVar4 | uVar3;
  }
  uVar2 = run_loop_get_time_stamp();
  *(undefined4 *)(iVar1 + 0x6c) = uVar2;
  FUN_00058010();
  return 1;
}
