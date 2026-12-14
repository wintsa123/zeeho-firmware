// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003a7c0、strcmp、tag，使用字符串 "<1>[%s %s %s %d] INF:"，并访问全局量 DAT_0003e11c，根据条件分支处理。
// 名称：FUN_000279ec
// 地址：0x279ec
// 组件：as_server
// 反编译器：Ghidra 12.2

undefined4 FUN_000279ec(int param_1,char *param_2,char *param_3)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;

  pcVar3 = param_3;
  FUN_0003a7c0("<1>[%s %s %s %d] INF: ",&DAT_0003e11c,"src/ServerSourceSetting.cpp",
               "setInputDestination",0x12a,"[%s][%s]\n",param_2,param_3);
  iVar1 = strcmp(param_2,"uplink");
  if (iVar1 == 0) {
    iVar1 = strcmp(param_3,"S+BtPcmPhone2None");
    if (iVar1 != 0) {
                    /* WARNING: Could not recover jumptable at 0x00027a54. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar2 = (**(code **)(**(int **)(param_1 + 0x10) + 0x18))(*(int **)(param_1 + 0x10),param_3,0);
      return uVar2;
    }
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServerSourceSetting.cpp",
                 "setInputDestination",0x12f,"%s is an invalid src name!\n","S+BtPcmPhone2None",
                 pcVar3);
  }
  else {
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServerSourceSetting.cpp",
                 "setInputDestination",0x134,"unknown tag(%s)\n",param_2,pcVar3);
  }
  return 0xffffdce0;
}
