// 功能：读取 nprocs。
// 名称：get_nprocs
// 地址：0x41e07c2c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int get_nprocs(void)

{
  int iVar1;
  int iVar2;
  time_t tVar3;
  int iVar4;
  byte *pbVar5;
  char *pcVar6;
  int iVar7;
  char *pcVar8;
  byte *pbVar9;
  char *pcVar10;
  byte *pbVar11;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined4 auStack_48 [2];
  int local_40;
  char *local_3c;
  byte *local_34;
  byte *local_30;
  byte *local_2c [2];

  tVar3 = time((time_t *)0x0);
  DataMemoryBarrier(0x1b);
  if ((tVar3 == DAT_41e63500) && (-1 < (int)DAT_41e61784)) {
    return (int)DAT_41e61784;
  }
  iVar4 = __libc_alloca_cutoff(0x2000);
  if (iVar4 == 0) {
    iVar4 = 0x200;
  }
  else {
    iVar4 = 0x2000;
  }
  iVar2 = -iVar4;
  iVar1 = (int)auStack_48 + iVar2 + 8;
  pbVar11 = (byte *)(iVar4 + iVar1);
  local_34 = pbVar11;
  local_30 = pbVar11;
  local_40 = __open_nocancel("/sys/devices/system/cpu/online",0x80000);
  if (local_40 != -1) {
    *(byte **)((int)auStack_48 + iVar2) = pbVar11;
    pbVar5 = (byte *)FUN_41e07afc(local_40,iVar1,&local_34,&local_30);
    if (pbVar5 == (byte *)0x0) {
LAB_41e07d84:
      __close_nocancel(local_40);
    }
    else {
      pcVar10 = (char *)0x0;
      iVar4 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      while( true ) {
        pcVar6 = (char *)strtoul((char *)pbVar5,(char **)local_2c,10);
        if (local_2c[0] == pbVar5) goto LAB_41e07d84;
        if (*local_2c[0] == 0x2d) {
          pbVar5 = local_2c[0] + 1;
          local_3c = pcVar6;
          pcVar6 = (char *)strtoul((char *)pbVar5,(char **)local_2c,10);
          pcVar8 = local_3c;
          if (local_2c[0] == pbVar5) goto LAB_41e07d84;
        }
        else {
          pcVar8 = pcVar6;
        }
        pcVar10 = pcVar6 + (int)(pcVar10 + (1 - (int)pcVar8));
        if (local_30 <= local_2c[0]) break;
        pbVar5 = local_2c[0];
        while (pbVar9 = pbVar5 + 1,
              (int)((uint)*(ushort *)(*(int *)((undefined *)0x14 + iVar4) + (uint)*pbVar5 * 2) <<
                   0x12) < 0) {
          pbVar5 = pbVar9;
          if (pbVar9 == local_30) goto LAB_41e07cec;
        }
        if (local_30 <= pbVar5) break;
      }
LAB_41e07cec:
      __close_nocancel(local_40);
      if (0 < (int)pcVar10) goto LAB_41e07d36;
    }
  }
  local_34 = pbVar11;
  local_30 = pbVar11;
  iVar4 = __open_nocancel("/proc/stat",0x80000);
  if (iVar4 == -1) {
    iVar4 = __open_nocancel("/proc/cpuinfo",0x80000);
    if (iVar4 == -1) {
      pcVar10 = (char *)0x2;
      goto LAB_41e07d36;
    }
    pcVar10 = (char *)0x0;
    local_3c = "processor";
    while( true ) {
      *(byte **)((int)auStack_48 + iVar2) = pbVar11;
      pcVar6 = (char *)FUN_41e07afc(iVar4,iVar1,&local_34,&local_30);
      if (pcVar6 == (char *)0x0) break;
      iVar7 = strncmp(pcVar6,local_3c,9);
      if (iVar7 == 0) {
        pcVar10 = pcVar10 + 1;
      }
    }
  }
  else {
    pcVar10 = (char *)0x0;
    while( true ) {
      *(byte **)((int)auStack_48 + iVar2) = pbVar11;
      pcVar6 = (char *)FUN_41e07afc(iVar4,iVar1,&local_34,&local_30);
      if ((((pcVar6 == (char *)0x0) || (*pcVar6 != 'c')) || (pcVar6[1] != 'p')) ||
         (pcVar6[2] != 'u')) break;
      if ((byte)pcVar6[3] - 0x30 < 10) {
        pcVar10 = pcVar10 + 1;
      }
    }
  }
  __close_nocancel(iVar4);
LAB_41e07d36:
  DAT_41e61784 = pcVar10;
  DataMemoryBarrier(0x1b);
  DAT_41e63500 = tVar3;
  return (int)pcVar10;
}
