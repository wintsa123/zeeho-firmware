// 功能：实现 aiot_http_setopt：处理相关业务逻辑；调用 FUN_00036ef4、core_strdup、core_http_setopt、FUN_00036f12，操作全局量 LAB_0003712a、DAT_00038ed1，按多分支选择处理路径，读写参数对象字段。
// 名称：aiot_http_setopt
// 地址：0x370ac
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

undefined4 aiot_http_setopt(int *param_1,uint param_2,int *param_3)

{
  undefined4 uVar1;
  int *piVar2;

  if ((param_1 == (int *)0x0) || (param_3 == (int *)0x0)) {
    return 0xfffffeff;
  }
  if (0x11 < param_2) {
    return 0xfffffefe;
  }
  if (*(char *)((int)param_1 + 0x45) == '\0') {
    return 0xfffffef7;
  }
  FUN_00036ef4();
  (**(code **)(*param_1 + 0x30))(param_1[0x15]);
  switch(param_2) {
  case 10:
    param_1[0x1e] = (int)param_3;
    break;
  case 0xb:
    param_1[0x1c] = (int)param_3;
    break;
  case 0xc:
    piVar2 = param_1 + 4;
    goto LAB_0003712a;
  case 0xd:
    piVar2 = param_1 + 5;
    goto LAB_0003712a;
  case 0xe:
    piVar2 = param_1 + 6;
    goto LAB_0003712a;
  case 0xf:
    piVar2 = param_1 + 7;
LAB_0003712a:
    uVar1 = core_strdup(*param_1,piVar2,param_3,&DAT_00038ed1);
    goto LAB_00037104;
  case 0x10:
    param_1[0xb] = *param_3;
    break;
  case 0x11:
    *(char *)(param_1 + 0x11) = (char)*param_3;
    break;
  default:
    (**(code **)(*param_1 + 0x34))(param_1[0x15]);
    uVar1 = core_http_setopt(param_1,param_2,param_3);
    (**(code **)(*param_1 + 0x30))(param_1[0x15]);
    goto LAB_00037104;
  }
  uVar1 = 0;
LAB_00037104:
  (**(code **)(*param_1 + 0x34))(param_1[0x15]);
  FUN_00036f12(param_1);
  return uVar1;
}
