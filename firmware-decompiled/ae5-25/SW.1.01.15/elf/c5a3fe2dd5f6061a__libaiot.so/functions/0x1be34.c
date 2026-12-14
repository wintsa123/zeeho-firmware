// 功能：实现 aiot_ntp_setopt：处理相关业务逻辑；调用 FUN_0001bbc0、FUN_0001bc06、core_mqtt_setopt、FUN_0001bbde，操作全局量 LAB_0001bbfc_1、LAB_0001be9e，按多分支选择处理路径，读写参数对象字段。
// 名称：aiot_ntp_setopt
// 地址：0x1be34
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

int aiot_ntp_setopt(int *param_1,int *param_2,int *param_3)

{
  int iVar1;
  int *local_18;
  int *piStack_14;

  if ((param_1 == (int *)0x0) || (param_3 == (int *)0x0)) {
    return -0x101;
  }
  if ((int *)0x5 < param_2) {
    return -0x102;
  }
  if ((char)param_1[8] == '\0') {
    return -0x109;
  }
  local_18 = param_1;
  piStack_14 = param_2;
  FUN_0001bbc0();
  (**(code **)(*param_1 + 0x30))(param_1[7]);
  switch(param_2) {
  case (int *)0x1:
    *(char *)(param_1 + 2) = (char)*param_3;
    break;
  case (int *)0x2:
    param_1[4] = (int)param_3;
    break;
  case (int *)0x3:
    param_1[5] = (int)param_3;
    break;
  case (int *)0x4:
    param_1[6] = (int)param_3;
    break;
  case (int *)0x5:
    param_1[3] = *param_3;
    break;
  default:
    param_1[1] = (int)param_3;
    (**(code **)(*param_1 + 0x34))(param_1[7]);
    iVar1 = FUN_0001bc06(param_1,0x18);
    if (-1 < iVar1) {
      local_18 = (int *)&LAB_0001bbfc_1;
      piStack_14 = param_1;
      iVar1 = core_mqtt_setopt(param_1[1],0,&local_18);
    }
    (**(code **)(*param_1 + 0x30))(param_1[7]);
    goto LAB_0001be9e;
  }
  iVar1 = 0;
LAB_0001be9e:
  (**(code **)(*param_1 + 0x34))(param_1[7]);
  FUN_0001bbde(param_1);
  return iVar1;
}
