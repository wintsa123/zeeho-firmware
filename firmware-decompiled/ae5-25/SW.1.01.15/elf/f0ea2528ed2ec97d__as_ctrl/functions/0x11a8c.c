// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 AudioCreator::createAudioToolSetting、puts、strcmp、memset、printf，使用字符串 "tool is null"，并访问全局量 LAB_00011af8，根据条件分支处理。
// 名称：FUN_00011a8c
// 地址：0x11a8c
// 组件：as_ctrl
// 反编译器：Ghidra 12.2

void FUN_00011a8c(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  void *pvVar4;
  char *pcVar5;
  int iVar6;
  byte *pbVar7;
  byte *pbVar8;
  uint local_a1c;
  undefined4 local_a18;
  int local_a14;
  int local_a10;
  uint local_a0c;
  uint local_a08;
  byte local_a04;
  byte local_a00 [4];
  undefined4 local_9fc [8];
  float local_9dc [8];
  float local_9bc [8];
  byte local_99c [4];
  undefined4 local_998 [8];
  float local_978 [8];
  float local_958 [592];

  piVar1 = (int *)AudioCreator::createAudioToolSetting();
  if (piVar1 == (int *)0x0) {
    puts("tool is null");
    return;
  }
  if (param_1 == 3) {
    pcVar5 = *(char **)(param_2 + 8);
    iVar2 = strcmp(pcVar5,"MP.bin");
    if (iVar2 == 0) {
      pvVar4 = memset(&local_a18,0x34,0x128);
      (**(code **)(*piVar1 + 0xc))(piVar1,pvVar4,0x128,0);
      goto LAB_00011af8;
    }
    uVar3 = strcmp(pcVar5,"getMP");
    if (uVar3 == 0) {
      local_a1c = uVar3;
      local_a18 = uVar3;
      memset(&local_a14,0,0x124);
      (**(code **)(*piVar1 + 0x10))(piVar1,&local_a18,&local_a1c,0,0);
      printf("get MP size = %d\n",local_a1c);
      if (0 < (int)local_a1c) {
        pbVar8 = (byte *)((int)&local_a18 + 1);
        printf("%02X ",local_a18 & 0xff);
        uVar3 = 0;
        while (uVar3 = uVar3 + 1, pbVar7 = pbVar8, (int)uVar3 < (int)local_a1c) {
          while( true ) {
            pbVar8 = pbVar7 + 1;
            printf("%02X ",(uint)*pbVar7);
            if ((uVar3 & 0xf) != 0xf) break;
            uVar3 = uVar3 + 1;
            putchar(10);
            pbVar7 = pbVar8;
            if ((int)local_a1c <= (int)uVar3) goto LAB_00011c32;
          }
        }
      }
    }
    else {
      iVar2 = strcmp(pcVar5,"MPEXT.bin");
      if (iVar2 == 0) {
        pvVar4 = malloc(0xa00);
        if (pvVar4 == (void *)0x0) {
          audioPrint("<3>[%s %s %s %d] ERR: ","","main.cpp","setTool",0x54b,"malloc mem failed\n");
        }
        else {
          memset(pvVar4,0x12,0xa00);
          (**(code **)(*piVar1 + 0xc))(piVar1,pvVar4,0xa00,1);
          free(pvVar4);
        }
        goto LAB_00011af8;
      }
      uVar3 = strcmp(pcVar5,"getMPEXT");
      if (uVar3 != 0) {
        iVar2 = strcmp(pcVar5,"gethfparam");
        if (iVar2 == 0) {
          memset(&local_a18,0,0xe0);
          iVar2 = (**(code **)(*piVar1 + 0x14))(piVar1,&local_a18);
          if (iVar2 == 0) {
            printf("residualEcho = %d\n",local_a18);
            printf("comfortNoiseProportion = %d\n",local_a14);
            printf("comfortNoiseScale = %d\n",local_a10);
            printf("nrAttenuation = %u\n",local_a0c);
            printf("aecDuplex = %u\n",local_a08);
            printf("handsfreeSEQControl = %d\n",(uint)local_a04);
            printf("eqsend enable = %d\n",(uint)local_a00[0]);
            iVar2 = 0;
            pbVar8 = local_a00;
            do {
              iVar6 = iVar2 + 1;
              printf("send freq[%d]:%d, gain[%d]:%f, Q[%d]:%f\n",iVar2,*(int *)(pbVar8 + 4),iVar2,
                     (double)*(float *)(pbVar8 + 0x24),iVar2,(double)*(float *)(pbVar8 + 0x44));
              iVar2 = iVar6;
              pbVar8 = pbVar8 + 4;
            } while (iVar6 != 8);
            printf("eqrecv enable = %d\n",(uint)local_99c[0]);
            iVar2 = 0;
            pbVar8 = local_99c;
            do {
              iVar6 = iVar2 + 1;
              printf("recv freq[%d]:%d, gain[%d]:%f, Q[%d]:%f\n",iVar2,*(int *)(pbVar8 + 4),iVar2,
                     (double)*(float *)(pbVar8 + 0x24),iVar2,(double)*(float *)(pbVar8 + 0x44));
              iVar2 = iVar6;
              pbVar8 = pbVar8 + 4;
            } while (iVar6 != 8);
          }
          else {
            fwrite("get handsfree parameter failed!!!\n",1,0x22,stderr);
          }
          goto LAB_00011af8;
        }
        goto LAB_00011ab2;
      }
      local_a1c = uVar3;
      local_a18 = uVar3;
      memset(&local_a14,0,0x9fc);
      (**(code **)(*piVar1 + 0x10))(piVar1,&local_a18,&local_a1c,1,0);
      printf("get MP size = %d\n",local_a1c);
      if (0 < (int)local_a1c) {
        printf("%02X ",local_a18 & 0xff);
        uVar3 = 0;
        pbVar8 = (byte *)((int)&local_a18 + 1);
        while (uVar3 = uVar3 + 1, (int)uVar3 < (int)local_a1c) {
          pbVar7 = pbVar8 + 1;
          printf("%02X ",(uint)*pbVar8);
          pbVar8 = pbVar7;
          if ((uVar3 & 0xf) == 0xf) {
            putchar(10);
          }
        }
      }
    }
    goto LAB_00011c32;
  }
  if (param_1 == 4) {
    pcVar5 = *(char **)(param_2 + 8);
    iVar2 = strcmp(pcVar5,"getMP");
    if (iVar2 == 0) {
      uVar3 = strcmp(*(char **)(param_2 + 0xc),"default");
      if (uVar3 == 0) {
        local_a1c = uVar3;
        local_a18 = uVar3;
        memset(&local_a14,0,0x124);
        (**(code **)(*piVar1 + 0x10))(piVar1,&local_a18,&local_a1c,0,1);
        printf("get MP size = %d\n",local_a1c);
        if (0 < (int)local_a1c) {
          printf("%02X ",local_a18 & 0xff);
          uVar3 = 0;
          pbVar8 = (byte *)((int)&local_a18 + 1);
          while (uVar3 = uVar3 + 1, (int)uVar3 < (int)local_a1c) {
            pbVar7 = pbVar8 + 1;
            printf("%02X ",(uint)*pbVar8);
            pbVar8 = pbVar7;
            if ((uVar3 & 0xf) == 0xf) {
              putchar(10);
            }
          }
        }
LAB_00011c32:
        putchar(10);
        goto LAB_00011af8;
      }
    }
    else {
      iVar2 = strcmp(pcVar5,"getMPEXT");
      if ((iVar2 == 0) && (uVar3 = strcmp(*(char **)(param_2 + 0xc),"default"), uVar3 == 0)) {
        local_a1c = uVar3;
        local_a18 = uVar3;
        memset(&local_a14,0,0x9fc);
        (**(code **)(*piVar1 + 0x10))(piVar1,&local_a18,&local_a1c,1,1);
        printf("get MP size = %d\n",local_a1c);
        if (0 < (int)local_a1c) {
          printf("%02X ",local_a18 & 0xff);
          uVar3 = 0;
          pbVar8 = (byte *)((int)&local_a18 + 1);
          while (uVar3 = uVar3 + 1, (int)uVar3 < (int)local_a1c) {
            pbVar7 = pbVar8 + 1;
            printf("%02X ",(uint)*pbVar8);
            pbVar8 = pbVar7;
            if ((uVar3 & 0xf) == 0xf) {
              putchar(10);
            }
          }
        }
        goto LAB_00011c32;
      }
    }
  }
LAB_00011ab2:
  puts("[tool]usage: as_ctrl tool MP.bin");
  puts("             as_ctrl tool getMP");
  puts("             as_ctrl tool getMP default");
  puts("             as_ctrl tool MPEXT.bin");
  puts("             as_ctrl tool getMPEXT");
  puts("             as_ctrl tool getMPEXT default");
  puts("             as_ctrl tool gethfparam");
LAB_00011af8:
  (**(code **)(*piVar1 + 4))(piVar1);
  return;
}
