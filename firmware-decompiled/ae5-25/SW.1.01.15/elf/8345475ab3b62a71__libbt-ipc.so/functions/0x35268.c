// 功能：发送配对确认结果：把地址与 param_2==1 的布尔值经 AT+CFM 发给蓝牙芯片。
// 名称：BTSrv_setPairingConfirmation
// 地址：0x35268
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

uint BTSrv_setPairingConfirmation
               (undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  uint uVar2;

  bw_debug("[IF]\t","%s,%d","BTSrv_setPairingConfirmation",param_2,param_4);
  uVar1 = bd_addr_to_str(param_1);
  uVar2 = send_at_cmd("%s=%s,%u","AT+CFM",uVar1,param_2 == 1);
  return uVar2 >> 0x1f;
}
