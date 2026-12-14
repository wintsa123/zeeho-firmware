// 功能：启动连接器：若已有其他地址的连接器忙则拒绝，否则记录目标地址与要连接 profile 掩码并延迟发送 0x18 号消息。
// 名称：app_start_connector
// 地址：0x40a08
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 app_start_connector(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  iVar1 = mem_is_zero(0xfc658,6);
  if ((iVar1 == 0) &&
     (((theAPP._24_4_ != -1 || (theAPP._28_2_ != -1)) &&
      (iVar1 = memcmp(theAPP + 0x18,param_1,6), iVar1 != 0)))) {
    uVar3 = bd_addr_to_str(0xfc658);
    bw_debug(0,"%s busy %s %x","app_start_connector",uVar3,param_2);
    uVar3 = 0;
  }
  else {
    theAPP._24_4_ = *param_1;
    uVar3 = 1;
    theAPP._28_2_ = *(undefined2 *)(param_1 + 1);
    theAPP._22_2_ = theAPP._22_2_ | (ushort)param_2;
    MessageSendLater(0x18,0,param_3);
    uVar2 = bd_addr_to_str(param_1);
    bw_debug(0,"%s,%s,%04x,%04x, %d","app_start_connector",uVar2,param_2,theAPP._22_2_,param_3);
  }
  return uVar3;
}
