// 功能：实现 core_auth_mqtt_password：处理相关业务逻辑；调用 core_sprintf、memset、strlen、core_hmac_sha256、core_hex2str，使用字符串 "2524608000000"，根据条件分支处理，读写参数对象字段。
// 名称：core_auth_mqtt_password
// 地址：0x33b90
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

int core_auth_mqtt_password
              (undefined4 *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
              char *param_5,undefined4 param_6)

{
  char *pcVar1;
  int iVar2;
  void *__s;
  size_t sVar3;
  size_t sVar4;
  char *local_58;
  undefined4 local_54;
  undefined4 uStack_50;
  undefined4 local_4c;
  undefined4 uStack_48;
  char *local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;

  uStack_38 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_34 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_24 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_3c = 0;
  local_30 = 0;
  local_44 = "2524608000000";
  local_58 = (char *)0x0;
  local_40 = 0;
  local_54 = param_3;
  uStack_50 = param_4;
  local_4c = param_4;
  uStack_48 = param_3;
  uStack_2c = uStack_38;
  uStack_28 = uStack_34;
  iVar2 = core_sprintf(param_1,&local_58,"clientId%s.%sdeviceName%sproductKey%stimestamp%s",
                       &local_54,5,param_6);
  if (-1 < iVar2) {
    __s = (void *)(*(code *)*param_1)(0x41,param_6);
    *param_2 = __s;
    if (__s == (void *)0x0) {
      (*(code *)param_1[1])(local_58);
      iVar2 = -0x201;
    }
    else {
      memset(__s,0,0x41);
      pcVar1 = local_58;
      sVar3 = strlen(local_58);
      sVar4 = strlen(param_5);
      core_hmac_sha256(pcVar1,sVar3,param_5,sVar4,&local_40);
      core_hex2str(&local_40,0x20,*param_2,0);
      (*(code *)param_1[1])(local_58);
      iVar2 = 0;
    }
  }
  return iVar2;
}
