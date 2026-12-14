// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_000386cc、FUN_0003a7c0、pthread_mutex_lock、FUN_0002aee0、pathToTag，使用字符串 "src/ServerVolumeProperty.cpp"，并访问全局量 DAT_0003e11c，根据条件分支处理。
// 名称：FUN_0002bef8
// 地址：0x2bef8
// 组件：as_server
// 反编译器：Ghidra 12.2

undefined4 FUN_0002bef8(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char *__s2;
  int iVar1;
  int *piVar2;
  char *pcVar3;
  int iVar4;
  undefined4 uVar5;
  undefined1 auStack_38 [24];

  FUN_000386cc(auStack_38,"src/ServerVolumeProperty.cpp","readMuteState",0x1ab,10,0);
  if (*param_1 == 0) {
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServerVolumeProperty.cpp",
                 "readMuteState",0x1ac,"invalid property, please check if %s exist\n",param_1[8]);
    uVar5 = 0xffffffff;
  }
  else {
    pthread_mutex_lock((pthread_mutex_t *)(param_1 + 2));
    __s2 = (char *)FUN_0002aee0(param_2);
    if (__s2 == (char *)0x0) {
      FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServerVolumeProperty.cpp",
                   "readMuteState",0x1b6,"pathToTag(%d) failed\n",param_2);
    }
    else {
      iVar1 = mxmlFindElement(*param_1,*param_1,"mutes",0,0,1);
      if (iVar1 == 0) {
        FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServerVolumeProperty.cpp",
                     "readMuteState",0x1be,"mxmlFindElement(mutes) failed\n");
      }
      else {
        for (iVar1 = mxmlGetFirstChild(); iVar1 != 0; iVar1 = mxmlGetNextSibling(iVar1)) {
          piVar2 = (int *)mxmlFindElement(iVar1,iVar1,&DAT_0003f51c,0,0,1);
          if ((((piVar2 != (int *)0x0) && (*piVar2 == 0)) &&
              (pcVar3 = (char *)mxmlElementGetAttr(piVar2,"value"), pcVar3 != (char *)0x0)) &&
             (iVar4 = strcmp(pcVar3,__s2), iVar4 == 0)) {
            piVar2 = (int *)mxmlFindElement(iVar1,iVar1,&DAT_0003f87c,0,0,1);
            if ((piVar2 == (int *)0x0) || (*piVar2 != 0)) {
              FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServerVolumeProperty.cpp",
                           "readMuteState",0x1d7,"xml format error\n");
            }
            else {
              pcVar3 = (char *)mxmlElementGetAttr(piVar2,"value");
              if (pcVar3 == (char *)0x0) {
                FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServerVolumeProperty.cpp",
                             "readMuteState",0x1dd,"xml format error\n");
              }
              else {
                iVar4 = strcmp(pcVar3,"true");
                *(bool *)param_4 = iVar4 == 0;
                piVar2 = (int *)mxmlFindElement(iVar1,iVar1,"enable",0,0,1);
                if ((piVar2 == (int *)0x0) || (*piVar2 != 0)) {
                  FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServerVolumeProperty.cpp"
                               ,"readMuteState",0x1e7,"xml format error\n");
                }
                else {
                  pcVar3 = (char *)mxmlElementGetAttr(piVar2,"value");
                  if (pcVar3 != (char *)0x0) {
                    iVar1 = strcmp(pcVar3,"true");
                    *(bool *)param_3 = iVar1 == 0;
                    uVar5 = 0;
                    goto LAB_0002bfd4;
                  }
                  FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServerVolumeProperty.cpp"
                               ,"readMuteState",0x1ed,"xml format error\n");
                }
              }
            }
            break;
          }
        }
        FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServerVolumeProperty.cpp",
                     "readMuteState",0x1f9,"[%s] node op faild\n",__s2);
      }
    }
    uVar5 = 0xffffffff;
LAB_0002bfd4:
    pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 2));
  }
  FUN_000386ec(auStack_38);
  return uVar5;
}
