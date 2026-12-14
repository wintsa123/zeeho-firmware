// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 time、getopt_long、fprintf、exit、open，使用字符串 "hkl:mo:p:r:s:V"，并访问全局量 DAT_0002209c，按多分支选择处理路径。
// 名称：FUN_00010910
// 地址：0x10910
// 组件：nandtest
// 反编译器：Ghidra 12.2

undefined4 FUN_00010910(int param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  void *pvVar3;
  int extraout_r1;
  int extraout_r1_00;
  undefined1 *puVar4;
  void *__buf;
  undefined1 *puVar5;
  undefined1 *puVar6;
  bool bVar7;
  long local_58;
  undefined1 *local_54;
  int local_48;
  int local_44;
  int local_34;
  undefined1 *local_30;
  int iStack_2c;

  local_54 = (undefined1 *)0x0;
  bVar1 = false;
  local_34 = 0;
  local_58 = 4;
  local_44 = 1;
  DAT_0002209c = time((time_t *)0x0);
  puVar5 = (undefined1 *)0xffffffff;
  do {
    local_30 = (undefined1 *)0x0;
    iVar2 = getopt_long(param_1,param_2,"hkl:mo:p:r:s:V",&DAT_00011b20,&local_30);
    if (iVar2 == -1) {
      if (param_1 - optind == 1) {
        if (local_34 != 0) {
          fprintf(stderr,"%s: error!: Try --help for more information\n","nandtest");
                    /* WARNING: Subroutine does not return */
          exit(-1);
        }
        DAT_00022098 = open(*(char **)(param_2 + optind * 4),2);
        if (DAT_00022098 < 0) {
          perror("open");
                    /* WARNING: Subroutine does not return */
          exit(1);
        }
        iVar2 = ioctl(DAT_00022098,0x80204d01,&DAT_000220c0);
        puVar6 = DAT_000220cc;
        if (iVar2 != 0) {
          perror("MEMGETINFO");
          close(DAT_00022098);
                    /* WARNING: Subroutine does not return */
          exit(1);
        }
        if (puVar5 == (undefined1 *)0xffffffff) {
          puVar5 = DAT_000220c8;
        }
        FUN_000114fc(local_54,DAT_000220cc);
        if (extraout_r1 != 0) {
          fprintf(stderr,"Offset %x not multiple of erase size %x\n",(uint)local_54,(uint)puVar6);
                    /* WARNING: Subroutine does not return */
          exit(1);
        }
        FUN_000114fc(puVar5,puVar6);
        if (extraout_r1_00 != 0) {
          fprintf(stderr,"Length %x not multiple of erase size %x\n",(uint)puVar5,(uint)puVar6);
                    /* WARNING: Subroutine does not return */
          exit(1);
        }
        puVar4 = local_54 + (int)puVar5;
        if (DAT_000220c8 < puVar4) {
          fprintf(stderr,"Length %x + offset %x exceeds device size %x\n",(uint)puVar5,
                  (uint)local_54,(uint)DAT_000220c8);
                    /* WARNING: Subroutine does not return */
          exit(1);
        }
        pvVar3 = malloc((int)puVar6 * 3);
        if (pvVar3 == (void *)0x0) {
          fprintf(stderr,"Could not allocate %d bytes for buffer\n",(int)puVar6 << 1);
                    /* WARNING: Subroutine does not return */
          exit(1);
        }
        iVar2 = ioctl(DAT_00022098,0x80104d12,&DAT_000220b0);
        __buf = (void *)((int)pvVar3 + (int)puVar6 * 2);
        puVar6 = (undefined1 *)((int)pvVar3 + (int)puVar6);
        if (iVar2 != 0) {
          perror("ECCGETSTATS");
          close(DAT_00022098);
                    /* WARNING: Subroutine does not return */
          exit(1);
        }
        printf("ECC corrections: %d\n",DAT_000220b0);
        printf("ECC failures   : %d\n",DAT_000220b4);
        printf("Bad blocks     : %d\n",DAT_000220b8);
        printf("BBT blocks     : %d\n",DAT_000220bc);
        srand(DAT_0002209c);
        if (0 < local_44) {
          local_48 = 0;
          do {
            local_30 = local_54;
            iStack_2c = 0;
            if (local_54 < puVar4) {
              do {
                DAT_0002209c = rand();
                srand(DAT_0002209c);
                iVar2 = ioctl(DAT_00022098,0x40084d0b,&local_30);
                if (iVar2 == 0) {
                  puVar5 = (undefined1 *)((int)pvVar3 + -1);
                  if (DAT_000220cc != (undefined1 *)0x0) {
                    do {
                      iVar2 = rand();
                      bVar7 = puVar5 + (2 - (int)pvVar3) < DAT_000220cc;
                      puVar5 = puVar5 + 1;
                      *puVar5 = (char)iVar2;
                    } while (bVar7);
                  }
                  if (bVar1) {
                    printf("\r%08x: reading... ",(uint)local_30);
                    fflush(stdout);
                    puVar5 = (undefined1 *)
                             pread(DAT_00022098,__buf,(size_t)DAT_000220cc,(__off_t)local_30);
                    if (puVar5 < DAT_000220cc) goto LAB_00010d24;
                    iVar2 = FUN_00010f40(local_30,iStack_2c,pvVar3,puVar6,local_58);
                    if (iVar2 == 0) {
                      FUN_00010f40(local_30,iStack_2c,__buf,puVar6,1);
                    }
                  }
                  else {
                    FUN_00010f40(local_30,iStack_2c,pvVar3,puVar6,local_58);
                  }
                }
                else {
                  printf("\rBad block at 0x%08x\n",(uint)local_30);
                }
                bVar7 = CARRY4((uint)local_30,(uint)DAT_000220cc);
                local_30 = local_30 + (int)DAT_000220cc;
                iStack_2c = iStack_2c + (uint)bVar7;
              } while (iStack_2c < (int)(uint)(local_30 < puVar4));
            }
            local_48 = local_48 + 1;
            printf("\nFinished pass %d successfully\n",local_48);
          } while (local_48 != local_44);
        }
        return 0;
      }
      goto switchD_0001097e_caseD_3f;
    }
    switch(iVar2) {
    case 0x56:
      printf("%s (mtd-utils) %s\n","nandtest","2.1.2");
                    /* WARNING: Subroutine does not return */
      exit(0);
    case 0x68:
      FUN_00010f08(0);
    case 0x3f:
switchD_0001097e_caseD_3f:
      puVar5 = (undefined1 *)FUN_00010f08(1);
LAB_00010d24:
      putchar(10);
      if (puVar5 == (undefined1 *)0x0) {
        perror("read");
      }
      else {
        fprintf(stderr,"Short read (%zd bytes)\n",(size_t)puVar5);
      }
                    /* WARNING: Subroutine does not return */
      exit(1);
    case 0x6b:
      bVar1 = true;
      break;
    case 0x6c:
      puVar5 = (undefined1 *)FUN_00011250(optarg,&local_34);
      break;
    case 0x6d:
      DAT_00022090 = 1;
      break;
    case 0x6f:
      local_54 = (undefined1 *)FUN_00011250(optarg,&local_34);
      break;
    case 0x70:
      local_44 = strtol(optarg,(char **)0x0,10);
      break;
    case 0x72:
      local_58 = strtol(optarg,(char **)0x0,10);
      break;
    case 0x73:
      DAT_0002209c = strtol(optarg,(char **)0x0,10);
    }
  } while( true );
}
