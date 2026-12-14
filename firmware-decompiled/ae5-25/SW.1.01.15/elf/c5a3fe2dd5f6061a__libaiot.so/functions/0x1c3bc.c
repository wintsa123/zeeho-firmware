// 功能：实现 aiot_ota_setopt：处理相关业务逻辑；调用 aiot_mqtt_setopt、core_mqtt_setopt，操作全局量 DAT_0005369c、DAT_00053698，按多分支选择处理路径，包含循环遍历。
// 名称：aiot_ota_setopt
// 地址：0x1c3bc
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

int aiot_ota_setopt(int *param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *local_44;
  undefined4 uStack_40;
  int *local_3c;
  int *local_38 [5];

  if (param_1 == (int *)0x0) {
    return -0x90a;
  }
  if (param_3 == 0) {
    return -0x90b;
  }
  iVar7 = param_1[2];
  (**(code **)(iVar7 + 0x30))(param_1[5]);
  uVar4 = DAT_0005369c;
  uVar3 = DAT_00053698;
  piVar2 = DAT_00053694;
  piVar1 = DAT_00053690;
  switch(param_2) {
  case 0:
    param_1[1] = param_3;
    break;
  case 1:
    DAT_0005370c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    DAT_00053710 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    DAT_00053714 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    iVar6 = 0;
    param_1[3] = param_3;
    DAT_00053708 = 0;
    local_38[0] = piVar1;
    local_38[1] = piVar2;
    local_38[2] = (int *)uVar3;
    local_38[3] = (int *)uVar4;
    DAT_00053718 = 0;
    DAT_00053720._0_4_ = 0;
    DAT_00053728._0_4_ = 0;
    DAT_00053730._0_4_ = 0;
    DAT_0005371c = DAT_0005370c;
    DAT_00053720._4_4_ = DAT_0005370c;
    DAT_00053728._4_4_ = DAT_0005370c;
    DAT_00053730._4_4_ = DAT_0005370c;
    do {
      local_44 = local_38[iVar6];
      (&DAT_00053708)[iVar6 * 3] = local_44;
      (&DAT_0005370c)[iVar6 * 3] = 0x1c771;
      (&DAT_00053710)[iVar6 * 3] = param_1;
      uStack_40 = 0x1c771;
      local_3c = param_1;
      iVar5 = aiot_mqtt_setopt(param_3,0x18,&local_44);
      if (iVar5 != 0) {
        if (iVar5 < 0) goto LAB_0001c3ec;
        break;
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 != 4);
    local_38[0] = (int *)&LAB_0001c090_1;
    local_38[1] = param_1;
    iVar5 = core_mqtt_setopt(param_1[3],0,local_38);
    goto LAB_0001c3ec;
  case 2:
    *param_1 = param_3;
    break;
  case 3:
    param_1[4] = param_3;
    break;
  default:
    iVar5 = -0x103;
    goto LAB_0001c3ec;
  }
  iVar5 = 0;
LAB_0001c3ec:
  (**(code **)(iVar7 + 0x34))(param_1[5]);
  return iVar5;
}
