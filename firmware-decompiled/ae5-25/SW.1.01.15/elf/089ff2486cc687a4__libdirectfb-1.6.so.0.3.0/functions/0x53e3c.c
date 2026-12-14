// 功能：实现 dfb_layer_region_set_configuration：设置、写入或发送数据；调用 dfb_layer_at、dfb_layer_region_lock、memcpy、FUN_00052f10、dfb_layer_region_unlock，操作全局量 LAB_00053f88、LAB_00053fba，根据条件分支处理，读写参数对象字段。
// 名称：dfb_layer_region_set_configuration
// 地址：0x53e3c
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

int dfb_layer_region_set_configuration(int param_1,undefined4 *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 local_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined1 local_44;
  undefined4 local_43;
  undefined4 local_3f;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 local_28;

  iVar1 = dfb_layer_at(*(undefined4 *)(*(int *)(param_1 + 0xa8) + 0xac));
  iVar4 = *(int *)(iVar1 + 0x18);
  iVar2 = dfb_layer_region_lock(param_1);
  if (iVar2 != 0) {
    return 0x192fa3be;
  }
  if (param_3 == -0x4fecc801) {
    memcpy(&local_84,param_2,100);
    iVar1 = (**(code **)(iVar4 + 0x28))
                      (iVar1,*(undefined4 *)(iVar1 + 0x10),*(undefined4 *)(iVar1 + 0x14),&local_84,0
                      );
    if (iVar1 != 0) goto LAB_00053f88;
LAB_00053fba:
    uVar3 = *(uint *)(param_1 + 200) | 0x10;
    *(uint *)(param_1 + 200) = uVar3;
  }
  else {
    memcpy(&local_84,(void *)(param_1 + 0xcc),100);
    if (param_3 << 0x1f < 0) {
      local_84 = *param_2;
    }
    if (param_3 << 0x1e < 0) {
      local_80 = param_2[1];
    }
    if (param_3 << 0x1d < 0) {
      local_7c = param_2[2];
    }
    if (param_3 << 0x18 < 0) {
      local_78 = param_2[3];
    }
    if (param_3 << 0x1c < 0) {
      local_74 = param_2[4];
    }
    if (param_3 << 0x1b < 0) {
      local_70 = param_2[5];
    }
    if (param_3 << 0x1a < 0) {
      local_6c = param_2[6];
    }
    if (param_3 << 0x19 < 0) {
      local_68 = param_2[7];
    }
    if (param_3 << 0x17 < 0) {
      local_64 = param_2[8];
      uStack_60 = param_2[9];
      uStack_5c = param_2[10];
      uStack_58 = param_2[0xb];
    }
    if (param_3 << 0x16 < 0) {
      local_54 = param_2[0xc];
      uStack_50 = param_2[0xd];
      uStack_4c = param_2[0xe];
      uStack_48 = param_2[0xf];
    }
    if (param_3 << 0x13 < 0) {
      local_44 = *(undefined1 *)(param_2 + 0x10);
    }
    if (param_3 << 0x12 < 0) {
      local_34 = param_2[0x14];
    }
    if (param_3 << 0xf < 0) {
      local_43 = *(undefined4 *)((int)param_2 + 0x41);
    }
    if (param_3 << 0xe < 0) {
      local_3f = *(undefined4 *)((int)param_2 + 0x45);
    }
    if (param_3 << 0xb < 0) {
      local_38 = param_2[0x13];
    }
    if (param_3 << 0x15 < 0) {
      local_30 = param_2[0x15];
      uStack_2c = param_2[0x16];
      local_28 = param_2[0x17];
    }
    iVar1 = (**(code **)(iVar4 + 0x28))
                      (iVar1,*(undefined4 *)(iVar1 + 0x10),*(undefined4 *)(iVar1 + 0x14),&local_84,0
                      );
    if (iVar1 != 0) goto LAB_00053f88;
    if (param_3 < 0) goto LAB_00053fba;
    uVar3 = *(uint *)(param_1 + 200);
  }
  if ((int)(uVar3 << 0x1c) < 0) {
    iVar1 = FUN_00052f10(param_1,&local_84,param_3,*(undefined4 *)(param_1 + 0x130));
    if (iVar1 != 0) {
LAB_00053f88:
      dfb_layer_region_unlock(param_1);
      return iVar1;
    }
    uVar3 = *(uint *)(param_1 + 200);
  }
  memcpy((void *)(param_1 + 0xcc),&local_84,100);
  *(uint *)(param_1 + 200) = uVar3 | 1;
  dfb_layer_region_unlock(param_1);
  return 0;
}
