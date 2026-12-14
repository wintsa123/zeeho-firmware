// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strcmp、FUN_0003a7c0，使用字符串 "main"，并访问全局量 DAT_0003e11c，根据条件分支处理。
// 名称：FUN_000286c8
// 地址：0x286c8
// 组件：as_server
// 反编译器：Ghidra 12.2

undefined4 FUN_000286c8(int param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;

  iVar1 = strcmp(param_2,"main");
  if (iVar1 == 0) {
    piVar2 = *(int **)(param_1 + 0x14);
  }
  else {
    iVar1 = strcmp(param_2,"alternative");
    if (iVar1 == 0) {
      piVar2 = *(int **)(param_1 + 0x18);
    }
    else {
      iVar1 = strcmp(param_2,"auxiliary");
      if (iVar1 != 0) {
        FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServerSourceSetting.cpp",
                     "getTrackStreamType",0x123,"Invalid tag:%s\n",param_2);
        return 0;
      }
      piVar2 = *(int **)(param_1 + 0x1c);
    }
  }
  (**(code **)(*piVar2 + 0x50))(piVar2,param_3,param_4);
  return 0;
}
