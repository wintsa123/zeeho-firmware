// 功能：内部函数：作为内部辅助例程处理外设总线/接口相关逻辑；调用 AudioCreator::createAudioSourceSetting、strcmp、strtol、printf、puts，使用字符串 "front"，并访问全局量 LAB_00010f5a，根据条件分支处理。
// 名称：FUN_00010ef8
// 地址：0x10ef8
// 组件：as_ctrl
// 反编译器：Ghidra 12.2

void FUN_00010ef8(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  long lVar3;
  uint uVar4;
  char *pcVar5;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;

  piVar1 = (int *)AudioCreator::createAudioSourceSetting();
  pcVar5 = *(char **)(param_2 + 8);
  iVar2 = strcmp(pcVar5,"front");
  if (iVar2 == 0) {
    if (param_1 == 5) {
      iVar2 = strcmp(*(char **)(param_2 + 0xc),"stream");
      if (iVar2 == 0) {
        pcVar5 = *(char **)(param_2 + 0x10);
        iVar2 = strcmp(pcVar5,"stream1");
        if (iVar2 == 0) {
          (**(code **)(*piVar1 + 0x88))(piVar1,1);
          goto LAB_00010f5a;
        }
        iVar2 = strcmp(pcVar5,"stream2");
        if (iVar2 == 0) {
          (**(code **)(*piVar1 + 0x88))(piVar1,1,2);
          goto LAB_00010f5a;
        }
        iVar2 = strcmp(pcVar5,"mic");
        if (iVar2 == 0) {
          (**(code **)(*piVar1 + 0x88))(piVar1,1,3);
          goto LAB_00010f5a;
        }
        iVar2 = strcmp(pcVar5,"auxin");
        if (iVar2 == 0) {
          (**(code **)(*piVar1 + 0x88))(piVar1,1,4);
          goto LAB_00010f5a;
        }
        iVar2 = strcmp(pcVar5,"i2sin");
        if (iVar2 == 0) {
          (**(code **)(*piVar1 + 0x88))(piVar1,1,5);
          goto LAB_00010f5a;
        }
        if (((*pcVar5 == 'h') && (pcVar5[1] == 'f')) && (pcVar5[2] == '\0')) {
          (**(code **)(*piVar1 + 0x88))(piVar1,1,6);
          goto LAB_00010f5a;
        }
      }
    }
    else if (param_1 == 4) {
      pcVar5 = *(char **)(param_2 + 0xc);
      iVar2 = strcmp(pcVar5,"play");
      if (iVar2 == 0) {
        (**(code **)(*piVar1 + 0x8c))(piVar1,2);
        goto LAB_00010f5a;
      }
      iVar2 = strcmp(pcVar5,"stop");
      if (iVar2 == 0) {
        (**(code **)(*piVar1 + 0x8c))(piVar1,1);
        goto LAB_00010f5a;
      }
    }
  }
  else {
    iVar2 = strcmp(pcVar5,"rear");
    if (iVar2 == 0) {
      if (param_1 == 5) {
        iVar2 = strcmp(*(char **)(param_2 + 0xc),"stream");
        if (iVar2 == 0) {
          pcVar5 = *(char **)(param_2 + 0x10);
          iVar2 = strcmp(pcVar5,"stream1");
          if (iVar2 == 0) {
            (**(code **)(*piVar1 + 0x88))(piVar1,2,1);
            goto LAB_00010f5a;
          }
          iVar2 = strcmp(pcVar5,"stream2");
          if (iVar2 == 0) {
            (**(code **)(*piVar1 + 0x88))(piVar1,2);
            goto LAB_00010f5a;
          }
          iVar2 = strcmp(pcVar5,"mic");
          if (iVar2 == 0) {
            (**(code **)(*piVar1 + 0x88))(piVar1,2,3);
            goto LAB_00010f5a;
          }
          iVar2 = strcmp(pcVar5,"auxin");
          if (iVar2 == 0) {
            (**(code **)(*piVar1 + 0x88))(piVar1,2,4);
            goto LAB_00010f5a;
          }
          iVar2 = strcmp(pcVar5,"i2sin");
          if (iVar2 == 0) {
            (**(code **)(*piVar1 + 0x88))(piVar1,2,5);
            goto LAB_00010f5a;
          }
          if (((*pcVar5 == 'h') && (pcVar5[1] == 'f')) && (pcVar5[2] == '\0')) {
            (**(code **)(*piVar1 + 0x88))(piVar1,2,6);
            goto LAB_00010f5a;
          }
        }
      }
      else if (param_1 == 4) {
        pcVar5 = *(char **)(param_2 + 0xc);
        iVar2 = strcmp(pcVar5,"play");
        if (iVar2 == 0) {
          (**(code **)(*piVar1 + 0x90))(piVar1,2);
          goto LAB_00010f5a;
        }
        iVar2 = strcmp(pcVar5,"stop");
        if (iVar2 == 0) {
          (**(code **)(*piVar1 + 0x90))(piVar1,1);
          goto LAB_00010f5a;
        }
      }
    }
    else {
      iVar2 = strcmp(pcVar5,"adcmux");
      if (iVar2 == 0) {
        if (param_1 == 5) {
          lVar3 = strtol(*(char **)(param_2 + 0xc),(char **)0x0,10);
          local_38 = iVar2;
          (**(code **)(*piVar1 + 0x98))(piVar1,lVar3,&local_38);
          printf("%dth mux\'s old pin is %d\n",lVar3,local_38);
          local_38 = strtol(*(char **)(param_2 + 0x10),(char **)0x0,10);
          (**(code **)(*piVar1 + 0x94))(piVar1,lVar3,local_38);
          printf("%dth mux\'s new pin is %d\n",lVar3,local_38);
          goto LAB_00010f5a;
        }
      }
      else {
        iVar2 = strcmp(pcVar5,"extadc");
        if (iVar2 == 0 && param_1 == 5) {
          lVar3 = strtol(*(char **)(param_2 + 0xc),(char **)0x0,10);
          uVar4 = strtol(*(char **)(param_2 + 0x10),(char **)0x0,10);
          (**(code **)(*piVar1 + 0x28))(piVar1,lVar3,uVar4 & 0xff);
          goto LAB_00010f5a;
        }
      }
      iVar2 = strcmp(pcVar5,"extdac");
      if (param_1 == 0xb && iVar2 == 0) {
        (**(code **)(*piVar1 + 0x38))(piVar1,&local_38);
        printf("d0l=%d d0r=%d d1l=%d d1r=%d d2l=%d d2r=%d d3l=%d d3r=%d\n",local_38,local_34,
               local_30,local_2c,local_28,local_24,local_20,local_1c);
        local_38 = strtol(*(char **)(param_2 + 0xc),(char **)0x0,10);
        local_34 = strtol(*(char **)(param_2 + 0x10),(char **)0x0,10);
        local_30 = strtol(*(char **)(param_2 + 0x14),(char **)0x0,10);
        local_2c = strtol(*(char **)(param_2 + 0x18),(char **)0x0,10);
        local_28 = strtol(*(char **)(param_2 + 0x1c),(char **)0x0,10);
        local_24 = strtol(*(char **)(param_2 + 0x20),(char **)0x0,10);
        local_20 = strtol(*(char **)(param_2 + 0x24),(char **)0x0,10);
        local_1c = strtol(*(char **)(param_2 + 0x28),(char **)0x0,10);
        printf("d0l=%d d0r=%d d1l=%d d1r=%d d2l=%d d2r=%d d3l=%d d3r=%d\n",local_38,local_34,
               local_30,local_2c,local_28,local_24,local_20,local_1c);
        (**(code **)(*piVar1 + 0x34))(piVar1,&local_38);
        goto LAB_00010f5a;
      }
      iVar2 = strcmp(pcVar5,"intdac");
      if (param_1 == 9 && iVar2 == 0) {
        (**(code **)(*piVar1 + 0x30))(piVar1,&local_38);
        printf("a0l=%d a0r=%d a1l=%d a1r=%d a2l=%d a2r=%d\n",local_38,local_34,local_30,local_2c,
               local_28,local_24);
        local_38 = strtol(*(char **)(param_2 + 0xc),(char **)0x0,10);
        local_34 = strtol(*(char **)(param_2 + 0x10),(char **)0x0,10);
        local_30 = strtol(*(char **)(param_2 + 0x14),(char **)0x0,10);
        local_2c = strtol(*(char **)(param_2 + 0x18),(char **)0x0,10);
        local_28 = strtol(*(char **)(param_2 + 0x1c),(char **)0x0,10);
        local_24 = strtol(*(char **)(param_2 + 0x20),(char **)0x0,10);
        printf("a0l=%d a0r=%d a1l=%d a1r=%d a2l=%d a2r=%d\n",local_38,local_34,local_30,local_2c,
               local_28,local_24);
        (**(code **)(*piVar1 + 0x2c))(piVar1,&local_38);
        goto LAB_00010f5a;
      }
      iVar2 = strcmp(pcVar5,"adc");
      if ((iVar2 == 0) &&
         (iVar2 = strcmp(*(char **)(param_2 + 0xc),"swlr"), param_1 == 5 && iVar2 == 0)) {
        pcVar5 = *(char **)(param_2 + 0x10);
        if ((*pcVar5 == 'o') && ((pcVar5[1] == 'n' && (pcVar5[2] == '\0')))) {
          puts("adc left right switch on");
          (**(code **)(*piVar1 + 0x3c))(piVar1,1);
        }
        else {
          puts("adc left right switch off");
          (**(code **)(*piVar1 + 0x3c))(piVar1,0);
        }
        goto LAB_00010f5a;
      }
      iVar2 = strcmp(pcVar5,"actcnt");
      if (iVar2 == 0) {
        if (param_1 == 4) {
          printf("tag:%s\n",*(char **)(param_2 + 0xc));
          iVar2 = (**(code **)(*piVar1 + 0x54))(piVar1,*(undefined4 *)(param_2 + 0xc));
          if (iVar2 < 0) {
            printf("get active source count fail:%d.\n",iVar2);
          }
          else {
            printf("actived source cnt is:%d\n",iVar2);
          }
          goto LAB_00010f5a;
        }
      }
      else {
        iVar2 = strcmp(pcVar5,"hfdelay");
        if (iVar2 == 0) {
          if (param_1 == 4) {
            lVar3 = strtol(*(char **)(param_2 + 0xc),(char **)0x0,10);
            printf("set handsfree delay step:%d.\n",lVar3);
            (**(code **)(*piVar1 + 0x58))(piVar1,lVar3);
            goto LAB_00010f5a;
          }
        }
        else {
          iVar2 = strcmp(pcVar5,"srcap");
          if (iVar2 == 0 && param_1 == 4) {
            lVar3 = strtol(*(char **)(param_2 + 0xc),(char **)0x0,10);
            printf("set sample rate capability:%d.\n",lVar3);
            (**(code **)(*piVar1 + 0x5c))(piVar1,lVar3);
            goto LAB_00010f5a;
          }
        }
      }
      puts("usage: as_ctrl source front|rear play|stop");
      puts("\t   as_ctrl source front|rear stream stream1|stream2|mic|auxin|i2sin|hf");
      puts("\t   as_ctrl source adcmux mux pin");
      puts("\t   as_ctrl source extadc mux enable");
      puts("\t   as_ctrl source extdac d0l d0r  d1l d1r  d2l d2r\td3l d3r");
      puts("\t   as_ctrl source intdac a0l a0r  a1l a1r  a2l a2r ");
      puts("\t   as_ctrl source adc swlr on|off ");
      puts("\t   as_ctrl source actcnt tag");
      puts("\t   as_ctrl source hfdelay step(0~150)");
      puts("\t   as_ctrl source srcap capability(0~5)");
    }
  }
  if (piVar1 == (int *)0x0) {
    return;
  }
LAB_00010f5a:
  (**(code **)(*piVar1 + 0x84))(piVar1);
  return;
}
