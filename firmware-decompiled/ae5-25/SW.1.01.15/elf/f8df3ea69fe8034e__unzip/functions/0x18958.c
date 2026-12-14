// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 __xstat、__lxstat、unlink、FUN_00018790、__errno_location，使用字符串 "error: cannot delete old %s %s "，并访问全局量 DAT_000d1a04，根据条件分支处理。
// 名称：FUN_00018958
// 地址：0x18958
// 组件：unzip
// 反编译器：Ghidra 12.2

bool FUN_00018958(void)

{
  code *pcVar1;
  int iVar2;
  size_t sVar3;
  char *pcVar4;
  char *param3;
  int *piVar5;
  char *pcVar6;
  size_t __size;
  uint uVar7;
  uint uVar8;
  bool bVar9;
  stat sStack_70;

  iVar2 = __xstat(3,&DAT_000d1a04,(stat *)&DAT_000d1960);
  if ((iVar2 != 0) && (iVar2 = __lxstat(3,&DAT_000d1a04,(stat *)&DAT_000d1960), iVar2 != 0))
  goto LAB_00018a22;
  if (DAT_000417f0 == 0) {
    iVar2 = unlink(&DAT_000d1a04);
    pcVar1 = DAT_000d2aec;
    if (iVar2 != 0) {
      pcVar4 = (char *)FUN_00018790(&DAT_000d1a04,&DAT_000c98b0,0x4000);
      piVar5 = __errno_location();
      pcVar6 = strerror(*piVar5);
      iVar2 = sprintf((char *)&DAT_000c18b0,"error:  cannot delete old %s\n        %s\n",pcVar4,
                      pcVar6);
      (*pcVar1)(&DAT_000417e0,&DAT_000c18b0,iVar2,0x401);
      return true;
    }
    goto LAB_00018a22;
  }
  sVar3 = strlen(&DAT_000d1a04);
  __size = sVar3 + 7;
  if ((int)__size < 0x1000) {
    pcVar4 = malloc(__size);
    if (pcVar4 == (char *)0x0) {
      return true;
    }
    memcpy(pcVar4,&DAT_000d1a04,sVar3 + 1);
  }
  else {
    pcVar4 = malloc(0x1000);
    if (pcVar4 == (char *)0x0) {
      return true;
    }
    memcpy(pcVar4,&DAT_000d1a04,sVar3 + 1);
    pcVar4[0xffe] = '\0';
    if (0xffd < (int)sVar3) {
      sVar3 = 0xffe;
    }
    __size = 0x1000;
  }
  bVar9 = DAT_00041874 == 1;
  (pcVar4 + sVar3)[0] = '~';
  (pcVar4 + sVar3)[1] = '\0';
  if (bVar9) {
    iVar2 = __xstat(3,pcVar4,&sStack_70);
    if (iVar2 == 0) {
      unlink(pcVar4);
    }
  }
  else {
    uVar7 = (__size - sVar3) - 2;
    if (uVar7 < 5) {
      uVar7 = (&DAT_0002b510)[uVar7];
      if (uVar7 == 0) goto LAB_00018a10;
    }
    else {
      uVar7 = 0xffffffff;
    }
    uVar8 = 0;
    do {
      uVar8 = uVar8 + 1;
      iVar2 = __xstat(3,pcVar4,&sStack_70);
      if (iVar2 != 0) break;
      sprintf(pcVar4 + sVar3 + 1,"%u",uVar8);
    } while (uVar8 < uVar7);
  }
LAB_00018a10:
  iVar2 = rename(&DAT_000d1a04,pcVar4);
  pcVar1 = DAT_000d2aec;
  if (iVar2 != 0) {
    pcVar6 = (char *)FUN_00018790(&DAT_000d1a04,&DAT_000c98b0,0x4000);
    piVar5 = __errno_location();
    param3 = strerror(*piVar5);
    iVar2 = sprintf((char *)&DAT_000c18b0,"error:  cannot rename old %s\n        %s\n",pcVar6,param3
                   );
    (*pcVar1)(&DAT_000417e0,&DAT_000c18b0,iVar2,0x401);
    free(pcVar4);
    return true;
  }
  free(pcVar4);
LAB_00018a22:
  DAT_000d19ec = fopen(&DAT_000d1a04,"w+b");
  pcVar1 = DAT_000d2aec;
  bVar9 = DAT_000d19ec == (FILE *)0x0;
  if (bVar9) {
    pcVar4 = (char *)FUN_00018790(&DAT_000d1a04,&DAT_000c98b0,0x4000);
    piVar5 = __errno_location();
    pcVar6 = strerror(*piVar5);
    iVar2 = sprintf((char *)&DAT_000c18b0,"error:  cannot create %s\n        %s\n",pcVar4,pcVar6);
    (*pcVar1)(&DAT_000417e0,&DAT_000c18b0,iVar2,0x401);
  }
  return bVar9;
}
