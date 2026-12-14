// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_000386cc、FUN_0003a7c0、pthread_mutex_lock、mxmlFindElement、mxmlGetFirstChild，使用字符串 "src/ServerVolumeProperty.cpp"，并访问全局量 DAT_0003e11c，根据条件分支处理。
// 名称：FUN_0002b990
// 地址：0x2b990
// 组件：as_server
// 反编译器：Ghidra 12.2

undefined4 FUN_0002b990(int *param_1,char *param_2,char *param_3,undefined1 *param_4)

{
  int iVar1;
  int *piVar2;
  char *pcVar3;
  int iVar4;
  long lVar5;
  undefined4 uVar6;
  undefined1 auStack_40 [28];

  FUN_000386cc(auStack_40,"src/ServerVolumeProperty.cpp","readTrackVolume",0x11d,10,0);
  if (*param_1 == 0) {
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServerVolumeProperty.cpp",
                 "readTrackVolume",0x11e,"invalid property, please check if %s exist\n",param_1[8]);
    uVar6 = 0xffffffff;
  }
  else {
    pthread_mutex_lock((pthread_mutex_t *)(param_1 + 2));
    iVar1 = mxmlFindElement(*param_1,*param_1,"tracks",0,0,1);
    if (iVar1 == 0) {
      FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServerVolumeProperty.cpp",
                   "readTrackVolume",0x124,"mxmlFindElement(tracks) failed\n");
    }
    else {
      for (iVar1 = mxmlGetFirstChild(); iVar1 != 0; iVar1 = mxmlGetNextSibling(iVar1)) {
        piVar2 = (int *)mxmlFindElement(iVar1,iVar1,&DAT_0003f51c,0,0,1);
        if (((((piVar2 != (int *)0x0) && (*piVar2 == 0)) &&
             (pcVar3 = (char *)mxmlElementGetAttr(piVar2,"value"), pcVar3 != (char *)0x0)) &&
            ((iVar4 = strcmp(pcVar3,param_2), iVar4 == 0 &&
             (piVar2 = (int *)mxmlFindElement(iVar1,iVar1,&DAT_0003f528,0,0,1), piVar2 != (int *)0x0
             )))) && ((*piVar2 == 0 &&
                      ((pcVar3 = (char *)mxmlElementGetAttr(piVar2,"value"), pcVar3 != (char *)0x0
                       && (iVar4 = strcmp(pcVar3,param_3), iVar4 == 0)))))) {
          piVar2 = (int *)mxmlFindElement(iVar1,iVar1,"volume",0,0,1);
          if ((piVar2 == (int *)0x0) || (*piVar2 != 0)) {
            FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServerVolumeProperty.cpp",
                         "readTrackVolume",0x14b,"xml format error\n");
          }
          else {
            pcVar3 = (char *)mxmlElementGetAttr(piVar2,"value");
            if (pcVar3 != (char *)0x0) {
              lVar5 = strtol(pcVar3,(char **)0x0,10);
              *param_4 = (char)lVar5;
              uVar6 = 0;
              goto LAB_0002ba8e;
            }
            FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServerVolumeProperty.cpp",
                         "readTrackVolume",0x151,"xml format error\n");
          }
          break;
        }
      }
      FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServerVolumeProperty.cpp",
                   "readTrackVolume",0x15d,"[%s][%s] node op faild\n",param_2,param_3);
    }
    uVar6 = 0xffffffff;
LAB_0002ba8e:
    pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 2));
  }
  FUN_000386ec(auStack_40);
  return uVar6;
}
