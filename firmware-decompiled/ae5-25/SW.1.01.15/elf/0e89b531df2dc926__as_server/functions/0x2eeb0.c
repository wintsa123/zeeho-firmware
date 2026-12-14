// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000386cc、operator_new、FUN_0002af80、FUN_0002b1a0、FUN_0003a7c0，使用字符串 "src/ServerVolumeSetting.cpp"，并访问全局量 DAT_0003cb10，根据条件分支处理。
// 名称：FUN_0002eeb0
// 地址：0x2eeb0
// 组件：as_server
// 反编译器：Ghidra 12.2

void FUN_0002eeb0(undefined4 *param_1,undefined4 *param_2,int *param_3,int *param_4,int *param_5,
                 int *param_6,undefined4 param_7,undefined4 param_8)

{
  void *pvVar1;
  void *pvVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  code *pcVar7;
  undefined4 uVar8;
  uint uVar9;
  uint in_fpscr;
  int local_74;
  char local_55;
  uint local_54;
  byte local_50;
  uint local_4c;
  uint local_48;
  undefined4 local_44;
  undefined1 auStack_40 [28];

  FUN_000386cc(auStack_40,"src/ServerVolumeSetting.cpp",&DAT_0003cb10,0xa4,1,0);
  uVar8 = *param_1;
  uVar5 = *param_2;
  pvVar2 = operator_new(0x30);
  FUN_0002af80(pvVar2,uVar8,uVar5,param_8);
  DAT_00058574 = pvVar2;
  iVar3 = FUN_0002b1a0(pvVar2,&local_54);
  if (iVar3 != 0) {
    local_54 = CONCAT31(local_54._1_3_,100);
    FUN_0003a7c0("<2>[%s %s %s %d] WRN: ",&DAT_0003e11c,"src/ServerVolumeSetting.cpp",
                 "InitMasterVolume",0x56,"Use default master volume:%d\n",100);
  }
  local_4c = local_54 & 0xff;
  iVar3 = (**(code **)(*param_3 + 0x30))(param_3,0x501c,&local_4c,4);
  if (iVar3 == 0) {
    pcVar7 = *(code **)(*param_5 + 0x34);
    FUN_00038c80(local_54 & 0xff);
    uVar5 = (*pcVar7)(param_5,0);
  }
  else {
    uVar5 = 0xffffdce0;
  }
  FUN_0003a7c0("<1>[%s %s %s %d] INF: ",&DAT_0003e11c,"src/ServerVolumeSetting.cpp",
               "InitMasterVolume",99,"Init master volume:%d status:%d\n",local_54 & 0xff,uVar5);
  iVar3 = FUN_0002b4e4(DAT_00058574,&local_4c);
  if (iVar3 != 0) {
    local_4c = CONCAT31(local_4c._1_3_,0x42);
    FUN_0003a7c0("<2>[%s %s %s %d] WRN: ",&DAT_0003e11c,"src/ServerVolumeSetting.cpp",
                 "InitAltervolume",0x6c,"Use default alter volume:%d\n",0x42,uVar5);
  }
  (**(code **)(*param_5 + 0x3c))(param_5,0,local_4c & 0xff);
  FUN_0003a7c0("<1>[%s %s %s %d] INF: ",&DAT_0003e11c,"src/ServerVolumeSetting.cpp",
               "InitAltervolume",0x6f,"Init alter volume:%d\n",local_4c & 0xff,uVar5);
  pvVar2 = DAT_00058574;
  uVar6 = 1;
  local_74 = 4;
  local_55 = '\0';
  local_54 = local_54 & 0xffffff00;
  do {
    iVar3 = FUN_0002bef8(pvVar2,uVar6,&local_55,&local_54);
    if (iVar3 != 0) {
      local_55 = '\0';
      local_54 = local_54 & 0xffffff00;
      FUN_0003a7c0("<2>[%s %s %s %d] WRN: ",&DAT_0003e11c,"src/ServerVolumeSetting.cpp",
                   "InitMuteState",0x7f,"Id:%d Use default mute:%d ramp:%d\n",uVar6,0,0);
    }
    local_48 = local_54 & 0xff;
    uVar5 = 0x5017;
    if (local_55 == '\0') {
      uVar5 = 0x5018;
    }
    local_4c = uVar6;
    uVar5 = (**(code **)(*param_3 + 0x30))(param_3,uVar5,&local_4c,8);
    uVar9 = local_54 & 0xff;
    FUN_0003a7c0("<1>[%s %s %s %d] INF: ",&DAT_0003e11c,"src/ServerVolumeSetting.cpp",
                 "InitMuteState",0x85,"Init id:%d isMute:%d isRamp:%d control ret:%d\n",uVar6,
                 local_55,uVar9,uVar5);
    pvVar1 = DAT_00058574;
    uVar6 = uVar6 << 1;
    local_74 = local_74 + -1;
  } while (local_74 != 0);
  uVar6 = 1;
  iVar3 = 4;
  do {
    local_54 = uVar6;
    iVar4 = FUN_0002c4ac(pvVar1,&local_54);
    if (iVar4 != 0) {
      local_50 = 100;
      FUN_0003a7c0("<2>[%s %s %s %d] WRN: ",&DAT_0003e11c,"src/ServerVolumeSetting.cpp",
                   "InitChannelGain",0x94,"Channel:%d Use default volume:%d\n",uVar6,100,uVar9,uVar5
                  );
    }
    local_48 = 0;
    local_44 = VectorUnsignedToFloat((uint)local_50,(byte)(in_fpscr >> 0x16) & 3);
    local_4c = local_54;
    uVar9 = (**(code **)(*param_3 + 0x30))(param_3,0x501e,&local_4c,0xc);
    FUN_0003a7c0("<1>[%s %s %s %d] INF: ",&DAT_0003e11c,"src/ServerVolumeSetting.cpp",
                 "InitChannelGain",0x9a,"Init id:%d vol:%d control ret:%d\n",uVar6,local_50,uVar9);
    uVar6 = uVar6 << 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  DAT_00058570 = operator_new(0xc);
  DAT_00058570[1] = DAT_00058574;
  *DAT_00058570 = &PTR_LAB_0002f3c8_1_00057a08;
  DAT_00058570[2] = param_7;
  (**(code **)(*param_4 + 0x5c))();
  (**(code **)(*param_5 + 0x5c))(param_5,DAT_00058570);
  (**(code **)(*param_6 + 0x5c))(param_6,DAT_00058570);
  DAT_000584f0 = param_7;
  FUN_000386ec(auStack_40);
  return;
}
