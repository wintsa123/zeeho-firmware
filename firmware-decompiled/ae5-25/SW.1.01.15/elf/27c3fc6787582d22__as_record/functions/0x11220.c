// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 AudioThread::AudioThread、time、srand、printf、open，使用字符串 "file %s will be writen "，并访问全局量 PTR_FUN_000111c8_1_00022eb8，根据条件分支处理。
// 名称：FUN_00011220
// 地址：0x11220
// 组件：as_record
// 反编译器：Ghidra 12.2

AudioThread *
FUN_00011220(AudioThread *param_1,char *param_2,int param_3,int param_4,int param_5,char param_6,
            AudioThread param_7)

{
  uint uVar1;
  size_t sVar2;
  char *param1;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  void *pvVar7;
  ssize_t sVar8;
  int iVar9;
  undefined8 uVar10;
  undefined4 local_54;
  undefined4 uStack_50;
  undefined4 local_4c;
  undefined4 uStack_48;
  undefined4 local_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined2 local_38;
  undefined2 local_36;
  int local_34;
  int local_30;
  undefined2 local_2c;
  undefined2 local_2a;

  AudioThread::AudioThread(param_1,(void *)0x0);
  param_1[0x7e] = (AudioThread)0x1;
  param_1[0x7d] = param_7;
  *(undefined ***)param_1 = &PTR_FUN_000111c8_1_00022eb8;
  param_1[0x7c] = (AudioThread)0x0;
  *(undefined4 *)(param_1 + 0x68) = 0;
  *(undefined4 *)(param_1 + 0x6c) = 0;
  *(undefined4 *)(param_1 + 0x70) = 0;
  *(undefined4 *)(param_1 + 0x74) = 0;
  *(undefined4 *)(param_1 + 0x78) = 0;
  uVar1 = time((time_t *)0x0);
  srand(uVar1);
  if (param_6 == '\0') {
    printf("file %s will be writen\n",param_2);
    iVar3 = open(param_2,0x241);
    *(int *)(param_1 + 0x74) = iVar3;
  }
  else {
    sVar2 = strlen(param_2);
    param1 = strdup(param_2);
    if (param1 == (char *)0x0) {
      audioPrint("<4>[%s %s %s %d] BUG: ","","RecordTestBench.cpp","RecordTestBench",0x42,
                 "NULL != filename2\n");
                    /* WARNING: Subroutine does not return */
      exit(-1);
    }
    param1[sVar2 - 1] = 'v';
    param1[sVar2 - 2] = 'a';
    param1[sVar2 - 3] = 'w';
    printf("file %s will be writen\n",param1);
    iVar3 = open(param1,0x241);
    *(int *)(param_1 + 0x74) = iVar3;
    free(param1);
  }
  if (iVar3 < 1) {
    audioPrint("<3>[%s %s %s %d] ERR: ","","RecordTestBench.cpp","RecordTestBench",0x51,
               "Unable to open file \'%s\'\n",param_2);
    param_1[0x7e] = (AudioThread)0x0;
    return param_1;
  }
  if (param_1[0x7d] != (AudioThread)0x0) {
    param_4 = rand();
    param_4 = param_4 % 0xd;
    param_5 = rand();
    param_5 = param_5 % 0x1f;
  }
  uVar1 = AudioGetSysTimeMs();
  uVar4 = AudioCreator::createAudioRecord(0x40000002,param_3,param_4,param_5,400);
  *(undefined4 *)(param_1 + 0x78) = uVar4;
  uVar10 = AudioGetSysTimeMs();
  iVar3 = (uint)uVar10 - uVar1;
  iVar9 = ((int)((ulonglong)uVar10 >> 0x20) - ((int)uVar1 >> 0x1f)) - (uint)((uint)uVar10 < uVar1);
  audioPrint("<1>[%s %s %s %d] INF: ","","RecordTestBench.cpp","RecordTestBench",0x61,
             "create time=%dms\n",iVar3,iVar9);
  iVar5 = (**(code **)(**(int **)(param_1 + 0x78) + 0x2c))();
  if (iVar5 == 0) {
    iVar5 = (**(code **)(**(int **)(param_1 + 0x78) + 0x14))();
    uVar6 = iVar5 * 10;
    uVar1 = uVar6 & ~((int)uVar6 >> 0x20);
    if ((int)uVar6 < 0) {
      uVar1 = uVar6 + 7;
    }
    *(int *)(param_1 + 0x6c) = (int)uVar1 >> 3;
    pvVar7 = malloc((int)uVar1 >> 3);
    *(void **)(param_1 + 0x70) = pvVar7;
    if (pvVar7 != (void *)0x0) {
      if (param_6 == '\0') {
        return param_1;
      }
      local_38 = 1;
      local_44 = 0x46464952;
      uStack_40 = 0x40000000;
      uStack_3c = 0x45564157;
      iVar3 = 8;
      local_2a = 8;
      local_54 = 0x20746d66;
      uStack_50 = 0x10;
      if (param_5 == 1) {
        iVar5 = param_3 << 1;
      }
      else {
        iVar5 = param_3;
      }
      local_4c = 0x61746164;
      uStack_48 = 0x40000000;
      if (param_5 == 1) {
        iVar9 = 2;
      }
      else {
        iVar9 = 1;
      }
      local_36 = (undefined2)iVar9;
      if (param_4 != 0) {
        if (param_4 == 1) {
          iVar3 = 0x10;
        }
        else {
          iVar3 = 0x20;
        }
        local_2a = (undefined2)iVar3;
      }
      uVar6 = iVar3 * iVar5;
      uVar1 = uVar6 & ~((int)uVar6 >> 0x20);
      if ((int)uVar6 < 0) {
        uVar1 = uVar6 + 7;
      }
      local_30 = (int)uVar1 >> 3;
      local_2c = (undefined2)(iVar3 * iVar9 >> 3);
      local_34 = param_3;
      sVar8 = write(*(int *)(param_1 + 0x74),&local_44,0xc);
      if (sVar8 == 0xc) {
        sVar8 = write(*(int *)(param_1 + 0x74),&local_54,8);
        if (sVar8 == 8) {
          sVar8 = write(*(int *)(param_1 + 0x74),&local_38,0x10);
          if (sVar8 == 0x10) {
            sVar8 = write(*(int *)(param_1 + 0x74),&local_4c,8);
            if (sVar8 == 8) {
              return param_1;
            }
            audioPrint("<3>[%s %s %s %d] ERR: ","","RecordTestBench.cpp","RecordTestBench",0x91,
                       "write data header failed\n");
          }
          else {
            audioPrint("<3>[%s %s %s %d] ERR: ","","RecordTestBench.cpp","RecordTestBench",0x8c,
                       "write chunk format failed\n");
          }
        }
        else {
          audioPrint("<3>[%s %s %s %d] ERR: ","","RecordTestBench.cpp","RecordTestBench",0x87,
                     "write chunk header failed\n");
        }
      }
      else {
        audioPrint("<3>[%s %s %s %d] ERR: ","","RecordTestBench.cpp","RecordTestBench",0x82,
                   "write wave header failed\n");
      }
                    /* WARNING: Subroutine does not return */
      exit(0);
    }
    audioPrint("<3>[%s %s %s %d] ERR: ","","RecordTestBench.cpp","RecordTestBench",0x6f,
               "alloc work buffer failed.\n",iVar3,iVar9);
  }
  else {
    audioPrint("<3>[%s %s %s %d] ERR: ","","RecordTestBench.cpp","RecordTestBench",0x65,
               "record init check failed.\n",iVar3,iVar9);
  }
  param_1[0x7e] = (AudioThread)0x0;
  return param_1;
}
