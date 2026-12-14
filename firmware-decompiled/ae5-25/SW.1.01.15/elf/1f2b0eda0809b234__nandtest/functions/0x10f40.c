// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 printf、fflush、ioctl、pwrite、putchar，使用字符串 "\r%08x: erasing..."，并访问全局量 DAT_000220cc，根据条件分支处理。
// 名称：FUN_00010f40
// 地址：0x10f40
// 组件：nandtest
// 反编译器：Ghidra 12.2

undefined4 FUN_00010f40(uint param_1,undefined4 param_2,void *param_3,void *param_4,int param_5)

{
  int iVar1;
  size_t sVar2;
  int iVar3;
  char *__s;
  uint uVar4;
  byte *pbVar5;
  byte *pbVar6;
  int local_4c;
  uint local_38;
  undefined4 uStack_34;
  uint local_30;
  size_t local_2c;

  local_38 = param_1;
  uStack_34 = param_2;
  printf("\r%08x: erasing... ",param_1);
  fflush(stdout);
  local_2c = DAT_000220cc;
  local_30 = local_38;
  iVar1 = ioctl(DAT_00022098,0x40084d02,&local_30);
  if (iVar1 == 0) {
    printf("\r%08x: writing...",local_38);
    fflush(stdout);
    sVar2 = pwrite(DAT_00022098,param_3,DAT_000220cc,local_38);
    if (-1 < (int)sVar2) {
      if (sVar2 < DAT_000220cc) {
        putchar(10);
        fprintf(stderr,"Short write (%zd bytes)\n",sVar2);
                    /* WARNING: Subroutine does not return */
        exit(1);
      }
      if (param_5 < 1) {
        return 0;
      }
      iVar1 = 1;
      local_4c = 0;
      do {
        printf("\r%08x: reading (%d of %d)...",local_38,iVar1,param_5);
        fflush(stdout);
        uVar4 = local_38;
        sVar2 = pread(DAT_00022098,param_4,DAT_000220cc,local_38);
        if (sVar2 < DAT_000220cc) {
          putchar(10);
          if (sVar2 == 0) {
            perror("read");
          }
          else {
            fprintf(stderr,"Short read (%zd bytes)\n",sVar2);
          }
LAB_000111f2:
                    /* WARNING: Subroutine does not return */
          exit(1);
        }
        iVar3 = ioctl(DAT_00022098,0x80104d12,&DAT_000220a0);
        if (iVar3 != 0) {
          putchar(10);
          perror("ECCGETSTATS");
          close(DAT_00022098);
          goto LAB_000111f2;
        }
        if (DAT_000220b0 < DAT_000220a0) {
          printf("\n %d bit(s) ECC corrected at %08x\n",DAT_000220a0 - DAT_000220b0,uVar4);
          DAT_000220b0 = DAT_000220a0;
          if (DAT_000220b4 < DAT_000220a4) {
LAB_000110b4:
            printf("\nECC failed at %08x\n",uVar4);
            DAT_000220b4 = DAT_000220a4;
          }
        }
        else if (DAT_000220b4 < DAT_000220a4) goto LAB_000110b4;
        printf("\r%08x: checking...",uVar4);
        fflush(stdout);
        iVar3 = memcmp(param_3,param_4,DAT_000220cc);
        if (iVar3 != 0) {
          putchar(10);
          fprintf(stderr,"compare failed. seed %d\n",DAT_0002209c);
          if (DAT_000220cc != 0) {
            pbVar5 = (byte *)((int)param_4 + -1);
            pbVar6 = (byte *)((int)param_3 + -1);
            uVar4 = 0;
            do {
              pbVar6 = pbVar6 + 1;
              pbVar5 = pbVar5 + 1;
              if ((uint)*pbVar6 != (uint)*pbVar5) {
                printf("Byte 0x%x is %02x should be %02x\n",uVar4,(uint)*pbVar5,(uint)*pbVar6);
              }
              uVar4 = uVar4 + 1;
            } while (uVar4 < DAT_000220cc);
          }
          local_4c = local_4c + 1;
        }
        iVar1 = iVar1 + 1;
        if (param_5 < iVar1) {
          if (local_4c == 0) {
            return 0;
          }
          fprintf(stderr,"read/check %d of %d failed. seed %d\n",local_4c,param_5,DAT_0002209c);
          return 1;
        }
      } while( true );
    }
    putchar(10);
    __s = "write";
  }
  else {
    __s = "MEMERASE";
  }
  perror(__s);
  if (DAT_00022090 == 0) {
    return 1;
  }
  printf("Mark block bad at %08lx\n",local_38);
  ioctl(DAT_00022098,0x40084d0c,&local_38);
  return 1;
}
