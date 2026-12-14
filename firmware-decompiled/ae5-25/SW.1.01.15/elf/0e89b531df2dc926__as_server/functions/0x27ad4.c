// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0003a7c0、strcmp、pthread_mutex_lock、pthread_mutex_unlock、tag，使用字符串 "<1>[%s %s %s %d] INF:"，并访问全局量 DAT_0003e11c，根据条件分支处理。
// 名称：FUN_00027ad4
// 地址：0x27ad4
// 组件：as_server
// 反编译器：Ghidra 12.2

int FUN_00027ad4(int param_1,char *param_2,char *param_3)

{
  pthread_mutex_t *ppVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int local_34 [4];

  FUN_0003a7c0("<1>[%s %s %s %d] INF: ",&DAT_0003e11c,"src/ServerSourceSetting.cpp",
               "setOutPutSource",0x39,"[%s][%s]\n",param_2,param_3);
  iVar2 = strcmp(param_2,"main");
  ppVar1 = DAT_00058564;
  if (iVar2 == 0) {
    pthread_mutex_lock(DAT_00058564);
    iVar2 = strcmp(param_3,"S+BtPcmPhone");
    if (iVar2 == 0) {
      if (DAT_00058561 == '\0') {
        DAT_00058561 = '\x01';
      }
      if ((DAT_00058560 != '\0') &&
         (iVar2 = (**(code **)(**(int **)(param_1 + 0x10) + 0x18))
                            (*(int **)(param_1 + 0x10),"S+BtPcmPhone",0), iVar2 != 0)) {
        FUN_0003a7c0("<2>[%s %s %s %d] WRN: ",&DAT_0003e11c,"src/ServerSourceSetting.cpp",
                     "setOutPutSource",0x49,"uplink source selected failed!!\n");
      }
    }
    else if ((DAT_00058561 != '\0') && (DAT_00058560 != '\0')) {
      iVar2 = (**(code **)(**(int **)(param_1 + 0x10) + 0x18))
                        (*(int **)(param_1 + 0x10),"S+BtPcmPhone2None",0);
      if (iVar2 != 0) {
        FUN_0003a7c0("<2>[%s %s %s %d] WRN: ",&DAT_0003e11c,"src/ServerSourceSetting.cpp",
                     "setOutPutSource",0x54,"uplink source selected failed!!\n");
      }
      DAT_00058561 = '\0';
      DAT_00058560 = '\0';
    }
    pthread_mutex_unlock(ppVar1);
    iVar2 = (**(code **)(**(int **)(param_1 + 0x1c) + 0x18))
                      (*(int **)(param_1 + 0x1c),"S+AuxilNone",0);
    if (iVar2 != 0) {
      FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServerSourceSetting.cpp",
                   "setOutPutSource",0x5e,"mTrack source to S+none failed\n");
      return -0x2320;
    }
    piVar3 = *(int **)(param_1 + 0x14);
LAB_00027b64:
    iVar2 = (**(code **)(*piVar3 + 0x18))(piVar3,param_3,0);
    return iVar2;
  }
  local_34[0] = strcmp(param_2,"second");
  ppVar1 = DAT_0005856c;
  if (local_34[0] != 0) {
    iVar2 = strcmp(param_2,"auxiliary");
    if (iVar2 != 0) {
      iVar2 = strcmp(param_2,"alternative");
      if (iVar2 == 0) {
        FUN_0003a7c0("<2>[%s %s %s %d] WRN: ",&DAT_0003e11c,"src/ServerSourceSetting.cpp",
                     "setOutPutSource",0xef,
                     "%s will be mix all input source and mix them with main audio\n","alternative")
        ;
        return -0x2320;
      }
      FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServerSourceSetting.cpp",
                   "setOutPutSource",0xf2,"unknown tag(%s)\n",param_2);
      return -0x2320;
    }
    iVar2 = (**(code **)(**(int **)(param_1 + 0x14) + 0x18))(*(int **)(param_1 + 0x14),"S+none",0);
    if (iVar2 != 0) {
      FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServerSourceSetting.cpp",
                   "setOutPutSource",0xe3,"sink source to S+none failed\n");
      return -0x2320;
    }
    piVar3 = *(int **)(param_1 + 0x1c);
    goto LAB_00027b64;
  }
  pthread_mutex_lock(DAT_0005856c);
  local_34[1] = 2;
  iVar2 = strcmp(param_3,"S+FilePlayer");
  if ((iVar2 == 0) || (iVar2 = strcmp(param_3,"S+DiscPlayer"), iVar2 == 0)) {
    local_34[2] = 1;
    local_34[0] = 1;
    iVar4 = (**(code **)(**(int **)(param_1 + 0xc) + 0x30))
                      (*(int **)(param_1 + 0xc),0x4002,local_34,4);
    iVar2 = 0;
    if (iVar4 != 0) {
      FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServerSourceSetting.cpp",
                   "setOutPutSource",0x77,"stop sec audio failed\n");
      iVar2 = -0x2320;
    }
    iVar4 = (**(code **)(**(int **)(param_1 + 0xc) + 0x30))
                      (*(int **)(param_1 + 0xc),0x4000,local_34 + 1,8);
    if (iVar4 != 0) {
      FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServerSourceSetting.cpp",
                   "setOutPutSource",0x7c,"select source of sec audio failed\n");
      iVar2 = -0x2320;
    }
    local_34[0] = 2;
    iVar4 = (**(code **)(**(int **)(param_1 + 0xc) + 0x30))
                      (*(int **)(param_1 + 0xc),0x4002,local_34,4);
    if (iVar4 == 0) {
LAB_00027bf8:
      if (iVar2 != 0) goto LAB_00027e36;
LAB_00027bfe:
      if (DAT_00058568 != (char *)0x0) {
        free(DAT_00058568);
      }
      iVar2 = 0;
      DAT_00058568 = strdup(param_3);
      goto LAB_00027e36;
    }
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServerSourceSetting.cpp",
                 "setOutPutSource",0x82,"play sec audio failed\n");
  }
  else {
    iVar2 = strcmp(param_3,"S+AuxIn");
    if (iVar2 == 0) {
      local_34[2] = 4;
      local_34[0] = 1;
      iVar4 = (**(code **)(**(int **)(param_1 + 0xc) + 0x30))
                        (*(int **)(param_1 + 0xc),0x4002,local_34);
      iVar2 = 0;
      if (iVar4 != 0) {
        FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServerSourceSetting.cpp",
                     "setOutPutSource",0x8d,"stop sec audio failed\n");
        iVar2 = -0x2320;
      }
      iVar4 = (**(code **)(**(int **)(param_1 + 0xc) + 0x30))
                        (*(int **)(param_1 + 0xc),0x4000,local_34 + 1,8);
      if (iVar4 != 0) {
        FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServerSourceSetting.cpp",
                     "setOutPutSource",0x92,"select source of sec audio failed\n");
        iVar2 = -0x2320;
      }
      local_34[0] = 2;
      iVar4 = (**(code **)(**(int **)(param_1 + 0xc) + 0x30))
                        (*(int **)(param_1 + 0xc),0x4002,local_34,4);
      if (iVar4 == 0) goto LAB_00027bf8;
      FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServerSourceSetting.cpp",
                   "setOutPutSource",0x98,"play sec audio failed\n");
    }
    else {
      iVar2 = strcmp(param_3,"S+GPS");
      if (iVar2 == 0) {
        local_34[2] = 5;
        local_34[0] = 1;
        iVar4 = (**(code **)(**(int **)(param_1 + 0xc) + 0x30))
                          (*(int **)(param_1 + 0xc),0x4002,local_34,4);
        iVar2 = 0;
        if (iVar4 != 0) {
          FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServerSourceSetting.cpp",
                       "setOutPutSource",0xa2,"stop sec audio failed\n");
          iVar2 = -0x2320;
        }
        iVar4 = (**(code **)(**(int **)(param_1 + 0xc) + 0x30))
                          (*(int **)(param_1 + 0xc),0x4000,local_34 + 1,8);
        if (iVar4 != 0) {
          FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServerSourceSetting.cpp",
                       "setOutPutSource",0xa7,"select source of sec audio failed\n");
          iVar2 = -0x2320;
        }
        local_34[0] = 2;
        iVar4 = (**(code **)(**(int **)(param_1 + 0xc) + 0x30))
                          (*(int **)(param_1 + 0xc),0x4002,local_34,4);
        if (iVar4 == 0) goto LAB_00027bf8;
        FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServerSourceSetting.cpp",
                     "setOutPutSource",0xad,"play sec audio failed\n");
      }
      else {
        iVar2 = strcmp(param_3,"S+Mic");
        if (iVar2 == 0) {
          local_34[2] = 3;
          local_34[0] = 1;
          iVar4 = (**(code **)(**(int **)(param_1 + 0xc) + 0x30))
                            (*(int **)(param_1 + 0xc),0x4002,local_34,4);
          iVar2 = 0;
          if (iVar4 != 0) {
            FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServerSourceSetting.cpp",
                         "setOutPutSource",0xb7,"stop sec audio failed\n");
            iVar2 = -0x2320;
          }
          iVar4 = (**(code **)(**(int **)(param_1 + 0xc) + 0x30))
                            (*(int **)(param_1 + 0xc),0x4000,local_34 + 1,8);
          if (iVar4 != 0) {
            FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServerSourceSetting.cpp",
                         "setOutPutSource",0xbc,"select source of sec audio failed\n");
            iVar2 = -0x2320;
          }
          local_34[0] = 2;
          iVar4 = (**(code **)(**(int **)(param_1 + 0xc) + 0x30))
                            (*(int **)(param_1 + 0xc),0x4002,local_34,4);
          if (iVar4 == 0) goto LAB_00027bf8;
          FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServerSourceSetting.cpp",
                       "setOutPutSource",0xc2,"play sec audio failed\n");
        }
        else {
          iVar2 = strcmp(param_3,"S+none");
          if (iVar2 == 0) {
            local_34[0] = 1;
            iVar2 = (**(code **)(**(int **)(param_1 + 0xc) + 0x30))
                              (*(int **)(param_1 + 0xc),0x4002,local_34,4);
            if (iVar2 == 0) goto LAB_00027bfe;
            FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServerSourceSetting.cpp",
                         "setOutPutSource",0xcb,"stop sec audio failed\n");
          }
          else {
            FUN_0003a7c0("<2>[%s %s %s %d] WRN: ",&DAT_0003e11c,"src/ServerSourceSetting.cpp",
                         "setOutPutSource",0xd0,"%s only support %s/%s/%s\n","second","S+AuxIn",
                         "S+DiscPlayer","S+FilePlayer");
          }
        }
      }
    }
  }
  iVar2 = -0x2320;
LAB_00027e36:
  pthread_mutex_unlock(ppVar1);
  return iVar2;
}
