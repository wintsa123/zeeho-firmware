// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_00011c14、fprintf、__errno_location、FUN_0001463c、lseek，使用字符串 "%s: error!: bad offset %d or length %d, mtd%d…"，并访问全局量 LAB_000132d4，根据条件分支处理。
// 名称：FUN_00013018
// 地址：0x13018
// 组件：flash_erase
// 反编译器：Ghidra 12.2

int FUN_00013018(undefined4 param_1,int *param_2,int param_3,int param_4,size_t param_5,
                void *param_6,size_t param_7,void *param_8,size_t param_9,char param_10)

{
  int *piVar1;
  __off_t _Var2;
  size_t sVar3;
  void *__dest;
  char *pcVar4;
  int extraout_r1;
  uint extraout_r1_00;
  void *__src;
  FILE *param0;
  int iVar5;
  int *piVar6;
  int iVar7;
  longlong lVar8;
  longlong lVar9;
  longlong local_130;
  undefined8 local_128;
  longlong local_120;
  void *local_118;
  uint uStack_114;
  void *local_110;
  uint uStack_10c;
  undefined4 local_108;
  uint uStack_104;
  int local_100;
  int local_fc;
  int local_f8 [49];

  uStack_114 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_130 = (ulonglong)uStack_114 << 0x20;
  local_128 = CONCAT44(*(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc),
                       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8));
  local_120 = (ulonglong)uStack_114 << 0x20;
  local_118 = (void *)0x0;
  local_110 = (void *)0x0;
  local_108 = 0;
  uStack_10c = uStack_114;
  uStack_104 = uStack_114;
  if ((param_2[0x38] <= param_4 || param_4 < 0) &&
     (iVar7 = FUN_00011c14(*param_2,param_2[0x38],param_4), iVar7 != 0)) {
    return iVar7;
  }
  if ((int)param_5 < 0) {
    iVar7 = param_2[0x39];
LAB_000132d4:
    fprintf(stderr,"%s: error!: bad offset %d or length %d, mtd%d eraseblock size is %d\n","libmtd",
            param_5,param_7,*param_2,iVar7);
    piVar1 = __errno_location();
    *piVar1 = 0x16;
    return -1;
  }
  iVar7 = param_2[0x39];
  if (iVar7 < (int)(param_5 + param_7)) goto LAB_000132d4;
  iVar5 = param_2[0x3b];
  FUN_0001463c(param_5,iVar5);
  if (extraout_r1 != 0) {
    iVar7 = *param_2;
    pcVar4 = "%s: error!: write offset %d is not aligned to mtd%d min. I/O size %d\n";
    param_7 = param_5;
LAB_0001337a:
    fprintf(stderr,pcVar4,"libmtd",param_7,CONCAT44(iVar5,iVar7));
    piVar1 = __errno_location();
    *piVar1 = 0x16;
    return -1;
  }
  FUN_0001463c(param_7,iVar5);
  if (extraout_r1_00 != 0) {
    iVar7 = *param_2;
    pcVar4 = "%s: error!: write length %d is not aligned to mtd%d min. I/O size %d\n";
    goto LAB_0001337a;
  }
  iVar7 = param_4 * iVar7 + param_5;
  if (param_8 == (void *)0x0) {
LAB_0001313c:
    if (param_6 == (void *)0x0) {
      return 0;
    }
    _Var2 = lseek(param_3,iVar7,0);
    if (_Var2 == iVar7) {
      sVar3 = write(param_3,param_6,param_7);
      if (param_7 == sVar3) {
        return 0;
      }
      piVar1 = __errno_location();
      iVar5 = *piVar1;
      fprintf(stderr,"%s: error!: cannot write %d bytes to mtd%d (eraseblock %d, offset %d)\n",
              "libmtd",param_7,*param_2,param_4,param_5);
      param0 = stderr;
      pcVar4 = strerror(iVar5);
    }
    else {
      piVar1 = __errno_location();
      iVar5 = *piVar1;
      fprintf(stderr,"%s: error!: cannot seek mtd%d to offset %lld\n","libmtd",*param_2,
              (longlong)iVar7);
      param0 = stderr;
      pcVar4 = strerror(iVar5);
    }
  }
  else {
    lVar8 = VectorShiftRight(CONCAT44(iVar7,iVar7),0x20);
    local_118 = param_6;
    local_128 = VectorShiftRight(CONCAT44(param_7,param_7),0x20);
    local_110 = param_8;
    lVar9 = VectorShiftRight(CONCAT44(param_9,param_9),0x20);
    local_108 = CONCAT31(local_108._1_3_,param_10);
    local_130 = lVar8;
    local_120 = lVar9;
    uStack_114 = extraout_r1_00;
    uStack_10c = extraout_r1_00;
    iVar5 = ioctl(param_3,0xc0304d18,&local_130);
    if (iVar5 == 0) {
      return 0;
    }
    piVar1 = __errno_location();
    iVar5 = *piVar1;
    if (iVar5 != 0x19 && iVar5 != 0x5f) {
      fprintf(stderr,"%s: error!: %s ioctl failed for eraseblock %d (mtd%d)\n","libmtd","MEMWRITE",
              param_4,*param_2);
      param0 = stderr;
      pcVar4 = strerror(iVar5);
      goto LAB_0001320e;
    }
    if (param_10 == '\x01') {
      iVar5 = ioctl(param_3,0x80c84d0a,&local_100);
      if (iVar5 == 0) {
        __dest = malloc(param_9);
        memcpy(__dest,param_8,param_9);
        if (local_100 == 2) {
          if (local_f8[1] != 0) {
            iVar5 = 0;
            piVar6 = &local_100;
            do {
              __src = (void *)((int)__dest + iVar5);
              iVar5 = iVar5 + local_f8[1];
              memcpy((void *)(piVar6[2] + (int)param_8),__src,local_f8[1]);
              local_f8[1] = piVar6[5];
              piVar6 = piVar6 + 2;
            } while (local_f8[1] != 0);
          }
        }
        else {
          memcpy((void *)((int)param_8 + local_fc),(void *)((int)__dest + local_fc),
                 param_2[0x3c] - local_fc);
        }
        free(__dest);
        goto LAB_0001310c;
      }
      iVar5 = *piVar1;
      pcVar4 = "%s: error!: MEMGETOOBSEL failed\n";
    }
    else {
LAB_0001310c:
      iVar5 = FUN_00011944(param_1,param_2,param_3,0xc0184d15,lVar8,lVar9,param_8,0xc0184d15,
                           0xc00c4d03);
      if (-1 < iVar5) goto LAB_0001313c;
      iVar5 = *piVar1;
      pcVar4 = "%s: error!: cannot write to OOB\n";
    }
    fprintf(stderr,pcVar4,"libmtd");
    param0 = stderr;
    pcVar4 = strerror(iVar5);
  }
LAB_0001320e:
  fprintf(param0,"%*serror %d (%s)\n",8,"",iVar5,pcVar4);
  return -1;
}
