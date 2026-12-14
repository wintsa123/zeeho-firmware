// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000386cc、operator_new、FUN_0002131c、FUN_000214a8、FUN_0003a7c0，使用字符串 "src/ServerAppSetting.cpp"，并访问全局量 DAT_0003cb10，根据条件分支处理。
// 名称：FUN_000237d0
// 地址：0x237d0
// 组件：as_server
// 反编译器：Ghidra 12.2

void FUN_000237d0(undefined4 *param_1,undefined4 *param_2,int *param_3,undefined4 param_4)

{
  void *pvVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 local_4c;
  int local_48;
  undefined4 local_44;
  undefined1 auStack_40 [28];

  FUN_000386cc(auStack_40,"src/ServerAppSetting.cpp",&DAT_0003cb10,0x50,1,0);
  uVar4 = *param_1;
  uVar3 = *param_2;
  pvVar1 = operator_new(0x30);
  FUN_0002131c(pvVar1,uVar4,uVar3,param_4);
  iVar6 = 1;
  iVar5 = 6;
  DAT_00058558 = pvVar1;
  do {
    iVar2 = FUN_000214a8(pvVar1,iVar6,&local_4c);
    if (iVar2 != 0) {
      local_4c = 0;
      FUN_0003a7c0("<2>[%s %s %s %d] WRN: ",&DAT_0003e11c,"src/ServerAppSetting.cpp",
                   "InitSpeakerDelay",0x18,"Use default speaker delay:%f\n",0);
    }
    local_44 = local_4c;
    local_48 = iVar6;
    (**(code **)(*param_3 + 0x30))(param_3,0x1017,&local_48,8);
    FUN_0003a7c0("<1>[%s %s %s %d] INF: ",&DAT_0003e11c,"src/ServerAppSetting.cpp",
                 "InitSpeakerDelay",0x1d,"Init speaker[id:%d] delay:%f control ret:%d\n",iVar6);
    iVar6 = iVar6 << 1;
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  FUN_000236b0(DAT_00058558,param_3);
  FUN_000386ec(auStack_40);
  return;
}
