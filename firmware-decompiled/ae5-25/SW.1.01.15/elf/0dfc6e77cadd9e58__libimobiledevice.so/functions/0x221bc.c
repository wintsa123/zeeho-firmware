// 功能：实现 syslog_relay_client_new：初始化、分配或创建对象并建立所需关联；调用 debug_info_real、service_client_new、malloc，使用字符串 "syslog_relay_client_new"，并访问全局量 DAT_0002847e，根据条件分支处理。
// 名称：syslog_relay_client_new
// 地址：0x221bc
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

int syslog_relay_client_new(int param_1,ushort *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  undefined4 local_24 [2];

  *param_3 = 0;
  if (((param_1 == 0) || (param_2 == (ushort *)0x0)) || (uVar2 = (uint)*param_2, uVar2 == 0)) {
    iVar3 = -1;
    debug_info_real("syslog_relay_client_new","src/syslog_relay.c",0x45,
                    "Incorrect parameter passed to syslog_relay_client_new.");
  }
  else {
    debug_info_real("syslog_relay_client_new","src/syslog_relay.c",0x49,
                    "Creating syslog_relay_client, port = %d.",uVar2);
    local_24[0] = 0;
    iVar3 = service_client_new(param_1,param_2,local_24);
    if (iVar3 + 4U < 5) {
      iVar3 = (int)*(short *)(&DAT_0002847e + (iVar3 + 4U) * 2);
      if (iVar3 == 0) {
        puVar1 = malloc(8);
        *puVar1 = local_24[0];
        puVar1[1] = 0;
        *param_3 = puVar1;
        debug_info_real("syslog_relay_client_new","src/syslog_relay.c",0x58,
                        "syslog_relay_client successfully created.",uVar2);
        return 0;
      }
    }
    else {
      iVar3 = -0x100;
    }
    debug_info_real("syslog_relay_client_new","src/syslog_relay.c",0x4e,
                    "Creating base service client failed. Error: %i",iVar3);
  }
  return iVar3;
}
