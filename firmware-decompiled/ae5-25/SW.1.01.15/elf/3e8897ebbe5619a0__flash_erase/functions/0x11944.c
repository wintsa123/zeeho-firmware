// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 fprintf、eraseblocks、__errno_location、CARRY4、ioctl，使用字符串 "MEMREADOOB64"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00011944
// 地址：0x11944
// 组件：flash_erase
// 反编译器：Ghidra 12.2

int FUN_00011944(uint param_1,int *param_2,int param_3,undefined4 param_4,char *param_5,uint param_6
                ,uint param_7,int param_8,undefined4 param_9,ulong param_10,ulong param_11)

{
  FILE *pFVar1;
  int iVar2;
  int *piVar3;
  uint param7;
  uint param5;
  char *param3;
  char *pcVar4;
  int __errnum;
  uint uVar5;
  bool bVar6;
  ulonglong uVar7;
  char *local_4c;
  uint uStack_48;
  undefined4 uStack_44;
  char *local_40;
  uint uStack_3c;
  undefined4 uStack_38;
  uint local_34;
  undefined4 local_30;
  uint uStack_2c;

  uStack_44 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_38 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_34 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uVar7 = (longlong)param_2[0x38] * (longlong)param_2[0x39];
  uVar5 = (uint)(uVar7 >> 0x20);
  local_4c = (char *)0x0;
  uStack_48 = 0;
  local_40 = (char *)0x0;
  pcVar4 = "MEMREADOOB64";
  if (param_10 != 0xc0184d16) {
    pcVar4 = "MEMWRITEOOB64";
  }
  param3 = "MEMWRITEOOB";
  if (param_10 == 0xc0184d16) {
    param3 = "MEMREADOOB";
  }
  bVar6 = uVar5 <= param_6;
  if (param_6 == uVar5) {
    bVar6 = (char *)uVar7 <= param_5;
  }
  local_30 = 0;
  uStack_3c = uStack_44;
  if (bVar6) {
    iVar2 = -1;
    uStack_2c = uStack_44;
    fprintf(stderr,"%s: error!: bad page address %llu, mtd%d has %d eraseblocks (%llu bytes)\n",
            "libmtd",CONCAT44(param_6,param_5),*param_2,param_2[0x38],uVar7);
    piVar3 = __errno_location();
    *piVar3 = 0x16;
  }
  else {
    param7 = param_2[0x3c];
    param5 = param_2[0x3a] - 1U & (uint)param_5;
    uVar5 = param_8 + ((int)param5 >> 0x1f) + (uint)CARRY4(param_7,param5);
    bVar6 = uVar5 <= (uint)((int)param7 >> 0x1f);
    if ((int)param7 >> 0x1f == uVar5) {
      bVar6 = param_7 + param5 <= param7;
    }
    uStack_2c = (uint)!bVar6;
    if (param_7 == 0 && param_8 == 0) {
      uStack_2c = 1;
    }
    if (uStack_2c == 0) {
      local_34 = param_7;
      bVar6 = -1 < (int)((uint)*(byte *)(param_1 + 0x34) << 0x1e);
      if (!bVar6) {
        pcVar4 = param_5;
        param_1 = param_6;
      }
      local_40 = param_5;
      uStack_3c = param_6;
      local_30 = param_9;
      if (bVar6) {
        iVar2 = ioctl(param_3,param_10,&local_40);
        if (iVar2 == 0) {
          return 0;
        }
        piVar3 = __errno_location();
        iVar2 = *piVar3;
        if ((iVar2 != 0x19) || ((*(byte *)(param_1 + 0x34) & 6) != 0)) {
          uVar7 = FUN_000146f8(param_5,param_6,param_2[0x39],param_2[0x39] >> 0x1f);
          fprintf(stderr,"%s: error!: %s ioctl failed for mtd%d, offset %llu (eraseblock %llu)\n",
                  "libmtd",pcVar4,*param_2,CONCAT44(param_6,param_5),uVar7);
          pFVar1 = stderr;
          pcVar4 = strerror(iVar2);
          fprintf(pFVar1,"%*serror %d (%s)\n",8,"",iVar2,pcVar4);
        }
        *(byte *)(param_1 + 0x34) = *(byte *)(param_1 + 0x34) & 0xf9 | 2;
        pcVar4 = local_40;
        param_1 = uStack_3c;
      }
      if (param_1 == 0) {
        uStack_48 = local_34;
        uStack_44 = param_9;
        local_4c = pcVar4;
        iVar2 = ioctl(param_3,param_11,&local_4c);
        if (iVar2 < 0) {
          piVar3 = __errno_location();
          uVar7 = FUN_000146f8(param_5,param_6,param_2[0x39],param_2[0x39] >> 0x1f);
          __errnum = *piVar3;
          fprintf(stderr,"%s: error!: %s ioctl failed for mtd%d, offset %llu (eraseblock %llu)\n",
                  "libmtd",param3,*param_2,CONCAT44(param_6,param_5),uVar7);
          pFVar1 = stderr;
          pcVar4 = strerror(__errnum);
          fprintf(pFVar1,"%*serror %d (%s)\n",8,"",__errnum,pcVar4);
          return iVar2;
        }
      }
      else {
        fprintf(stderr,"%s: error!: this system can address only up to address %lu\n","libmtd",
                0xffffffff);
        iVar2 = -1;
        piVar3 = __errno_location();
        *piVar3 = 0x16;
      }
    }
    else {
      iVar2 = -1;
      uStack_2c = uStack_44;
      fprintf(stderr,
              "%s: error!: Cannot write %llu OOB bytes to address %llu (OOB offset %u) - mtd%d OOB size is only %d bytes\n"
              ,"libmtd",CONCAT44(param_8,param_7),CONCAT44(param_6,param_5),param5,*param_2,param7);
      piVar3 = __errno_location();
      *piVar3 = 0x16;
    }
  }
  return iVar2;
}
