// 功能：实现 aiot_mqtt_sub：处理相关业务逻辑；调用 strlen、FUN_00034ad4、FUN_00034766、core_log2、FUN_00034b84，使用字符串 "sub: %.*s\r "，根据条件分支处理，读写参数对象字段。
// 名称：aiot_mqtt_sub
// 地址：0x36604
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

int aiot_mqtt_sub(int *param_1,char *param_2,undefined4 param_3,uint param_4,undefined4 param_5)

{
  size_t sVar1;
  int iVar2;
  char *local_20;
  size_t local_1c [2];

  if (param_2 != (char *)0x0) {
    sVar1 = strlen(param_2);
    if (0x7f < sVar1) {
      return -0x31b;
    }
    local_1c[0] = 0;
    local_20 = param_2;
    local_1c[0] = strlen(param_2);
    if (param_1 != (int *)0x0) {
      if ((local_1c[0] == 0) || (1 < param_4)) {
        return -0x102;
      }
      iVar2 = FUN_00034ad4((char)param_1[0x20],param_2,local_1c[0]);
      if (iVar2 < 0) {
        return -0x308;
      }
      if ((char)param_1[0x21] == '\0') {
        return -0x109;
      }
      FUN_00034766(param_1);
      core_log2(*param_1,0xfffffcf7,"sub: %.*s\r\n",local_1c,local_20);
      (**(code **)(*param_1 + 0x30))(param_1[0x28]);
      iVar2 = FUN_00034b84(param_1,&local_20,param_3,param_5);
      (**(code **)(*param_1 + 0x34))(param_1[0x28]);
      if (iVar2 < 0) {
        return iVar2;
      }
      iVar2 = FUN_0003497c(param_1,local_20,local_1c[0] & 0xffff,param_4,0x80);
      FUN_0003478c(param_1);
      return iVar2;
    }
  }
  return -0x101;
}
