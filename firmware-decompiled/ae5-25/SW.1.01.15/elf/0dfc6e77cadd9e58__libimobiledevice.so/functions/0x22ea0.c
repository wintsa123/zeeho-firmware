// 功能：实现 debugserver_client_set_environment_hex_encoded：设置、写入或发送数据；调用 strdup、debugserver_command_new、debugserver_client_send_command、debugserver_command_free、free，使用字符串 "QEnvironmentHexEncoded:"，根据条件分支处理。
// 名称：debugserver_client_set_environment_hex_encoded
// 地址：0x22ea0
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

undefined4
debugserver_client_set_environment_hex_encoded
          (int param_1,char *param_2,char *param_3,undefined4 param_4)

{
  char *__ptr;
  undefined4 uVar1;
  int iVar2;
  char *local_1c;
  char *local_18;
  undefined4 local_14;

  if ((param_1 == 0) || (param_2 == (char *)0x0)) {
    uVar1 = 0xffffffff;
  }
  else {
    iVar2 = param_1;
    local_1c = param_2;
    local_18 = param_3;
    local_14 = param_4;
    __ptr = strdup(param_2);
    local_14 = 0;
    local_1c = (char *)0x0;
    local_18 = __ptr;
    debugserver_command_new("QEnvironmentHexEncoded:",1,&local_18,&local_1c,iVar2);
    uVar1 = debugserver_client_send_command(param_1,local_1c,param_3);
    debugserver_command_free(local_1c);
    free(__ptr);
  }
  return uVar1;
}
