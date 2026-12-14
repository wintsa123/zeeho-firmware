// 功能：实现 debugserver_client_set_ack_mode：设置、写入或发送数据；调用 debug_info_real，使用字符串 "on"，根据条件分支处理，读写参数对象字段。
// 名称：debugserver_client_set_ack_mode
// 地址：0x228ec
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

undefined4 debugserver_client_set_ack_mode(int param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  char *pcVar2;

  if (param_1 == 0) {
    uVar1 = 0xffffffff;
  }
  else {
    *(uint *)(param_1 + 4) = (uint)(param_2 == 0);
    if (param_2 != 0) {
      pcVar2 = "on";
    }
    else {
      pcVar2 = "off";
    }
    debug_info_real("debugserver_client_set_ack_mode","src/debugserver.c",0x155,"ack mode: %s",
                    pcVar2,param_2,param_3);
    uVar1 = 0;
  }
  return uVar1;
}
