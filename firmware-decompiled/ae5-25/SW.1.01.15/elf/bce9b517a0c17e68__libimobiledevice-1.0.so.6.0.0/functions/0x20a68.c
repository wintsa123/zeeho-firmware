// 功能：实现 debugserver_client_set_environment_hex_encoded：设置、写入或发送数据；调用 strdup、debugserver_command_new、debugserver_client_send_command、debugserver_command_free、free，使用字符串 "QEnvironmentHexEncoded:"，根据条件分支处理。
// 名称：debugserver_client_set_environment_hex_encoded
// 地址：0x20a68
// 组件：libimobiledevice-1.0.so.6.0.0
// 反编译器：Ghidra 12.2

undefined4
debugserver_client_set_environment_hex_encoded(int param_1,char *param_2,undefined4 param_3)

{
  char *__ptr;
  undefined4 uVar1;
  uint uVar2;
  uint local_24;
  char *local_20;
  uint uStack_1c;

  uVar2 = (uint)(param_2 == (char *)0x0);
  if (param_1 == 0) {
    uVar2 = 1;
  }
  if (uVar2 == 0) {
    __ptr = strdup(param_2);
    local_24 = uVar2;
    local_20 = __ptr;
    uStack_1c = uVar2;
    debugserver_command_new("QEnvironmentHexEncoded:",1,&local_20,&local_24);
    uVar1 = debugserver_client_send_command(param_1,local_24,param_3,0);
    debugserver_command_free(local_24);
    free(__ptr);
  }
  else {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}
