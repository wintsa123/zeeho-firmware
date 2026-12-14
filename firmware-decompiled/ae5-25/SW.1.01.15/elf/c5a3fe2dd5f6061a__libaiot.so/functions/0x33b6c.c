// 功能：实现 core_auth_mqtt_username：处理相关业务逻辑；调用 core_sprintf，使用字符串 "%s&%s"。
// 名称：core_auth_mqtt_username
// 地址：0x33b6c
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

void core_auth_mqtt_username
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
  undefined4 local_10;
  undefined4 uStack_c;

  local_10 = param_4;
  uStack_c = param_3;
  core_sprintf(param_1,param_2,"%s&%s",&local_10,2,param_5);
  return;
}
