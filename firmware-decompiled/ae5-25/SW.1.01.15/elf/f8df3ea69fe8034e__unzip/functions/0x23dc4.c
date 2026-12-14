// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_00019acc、FUN_0001ec54、strlen、FUN_00018790、link，使用字符串 "warning: symbolic link (%s) failed: mem allo…"，并访问全局量 DAT_000d18ec，根据条件分支处理。
// 名称：FUN_00023dc4
// 地址：0x23dc4
// 组件：unzip
// 反编译器：Ghidra 12.2

void FUN_00023dc4(void)

{
  bool bVar1;
  uint __n;
  uint uVar2;
  int iVar3;
  char *pcVar4;
  int *piVar5;
  char *pcVar6;
  size_t sVar7;
  undefined4 *__ptr;
  void *__dest;
  undefined4 uVar8;
  ushort uVar9;
  code *pcVar10;
  __uid_t local_34;
  __gid_t local_30;
  utimbuf local_2c;

  if (DAT_000d18ec == 0) {
    local_2c.modtime = FUN_00019acc(DAT_000d18fc);
    uVar2 = 0;
LAB_00023fe4:
    local_2c.actime = local_2c.modtime;
  }
  else {
    uVar2 = FUN_0001ec54(DAT_000d18ec,DAT_000d190c,0,DAT_000d18fc,&local_2c,&local_34);
    if (-1 < (int)(uVar2 << 0x1f)) {
      local_2c.modtime = FUN_00019acc(DAT_000d18fc);
    }
    if ((uVar2 & 2) == 0) goto LAB_00023fe4;
  }
  __n = DAT_000d18f8;
  if (DAT_00041840 < 1) {
    if (DAT_000d19e0 != 0) {
LAB_00023e8c:
      bVar1 = false;
      iVar3 = 4;
LAB_00023e98:
      sVar7 = strlen(&DAT_000d1a04);
      pcVar10 = DAT_000d2aec;
      uVar2 = iVar3 + __n + 0x19 + sVar7;
      if (uVar2 < __n) {
        uVar8 = FUN_00018790(&DAT_000d1a04,&DAT_000c98b0,0x4000);
        pcVar4 = "warning:  symbolic link (%s) failed: mem alloc overflow\n";
      }
      else {
        __ptr = malloc(uVar2);
        pcVar10 = DAT_000d2aec;
        if (__ptr != (undefined4 *)0x0) {
          __ptr[1] = __n;
          __ptr[2] = iVar3;
          *__ptr = 0;
          __ptr[5] = *(undefined4 *)(DAT_000c18ac + 0x14);
          if (bVar1) {
            __ptr[6] = local_34;
            __ptr[7] = local_30;
          }
          iVar3 = (int)__ptr + iVar3 + 0x14;
          __dest = (void *)(__n + 1 + iVar3);
          __ptr[3] = iVar3;
          __ptr[4] = __dest;
          memcpy(__dest,&DAT_000d1a04,sVar7 + 1);
          rewind(DAT_000d19ec);
          sVar7 = fread((void *)__ptr[3],1,__n,DAT_000d19ec);
          pcVar10 = DAT_000d2aec;
          if (sVar7 != __n) {
            pcVar4 = (char *)FUN_00018790(&DAT_000d1a04,&DAT_000c98b0,0x4000);
            iVar3 = sprintf((char *)&DAT_000c18b0,"warning:  symbolic link (%s) failed\n",pcVar4);
            (*pcVar10)(&DAT_000417e0,&DAT_000c18b0,iVar3,0x201);
            free(__ptr);
            fclose(DAT_000d19ec);
            return;
          }
          fclose(DAT_000d19ec);
          *(undefined1 *)(__ptr[3] + __n) = 0;
          pcVar10 = DAT_000d2aec;
          if (DAT_00041820 == 0) {
            pcVar4 = (char *)FUN_00018790(__ptr[3],&DAT_000c98b0,0x4000);
            iVar3 = sprintf((char *)&DAT_000c18b0,"-> %s ",pcVar4);
            (*pcVar10)(&DAT_000417e0,&DAT_000c18b0,iVar3,0);
          }
          if (DAT_000d19e8 == (undefined4 *)0x0) {
            DAT_000d19e4 = __ptr;
          }
          else {
            *DAT_000d19e8 = __ptr;
          }
          DAT_000d19e8 = __ptr;
          return;
        }
        uVar8 = FUN_00018790(&DAT_000d1a04,&DAT_000c98b0,0x4000);
        pcVar4 = "warning:  symbolic link (%s) failed: no mem\n";
      }
      iVar3 = sprintf((char *)&DAT_000c18b0,pcVar4,uVar8);
      (*pcVar10)(&DAT_000417e0,&DAT_000c18b0,iVar3,0x201);
      fclose(DAT_000d19ec);
      return;
    }
LAB_00023f56:
    if (DAT_00041840 < 0) goto LAB_00023f7c;
  }
  else {
    if ((int)(uVar2 << 0x17) < 0) {
      if (DAT_000d19e0 != 0) {
        bVar1 = true;
        iVar3 = 0xc;
        goto LAB_00023e98;
      }
      iVar3 = fileno(DAT_000d19ec);
      iVar3 = fchown(iVar3,local_34,local_30);
      pcVar10 = DAT_000d2aec;
      if (iVar3 != 0) {
        if (DAT_00041820 == 0) {
          piVar5 = __errno_location();
          pcVar4 = strerror(*piVar5);
          iVar3 = sprintf((char *)&DAT_000c18b0,
                          " (warning) cannot set UID %lu and/or GID %lu\n          %s",local_34,
                          local_30,pcVar4);
          (*pcVar10)(&DAT_000417e0,&DAT_000c18b0,iVar3,0x201);
        }
        else {
          pcVar4 = (char *)FUN_00018790(&DAT_000d1a04,&DAT_000c98b0,0x4000);
          piVar5 = __errno_location();
          pcVar6 = strerror(*piVar5);
          iVar3 = sprintf((char *)&DAT_000c18b0,
                          "warning:  cannot set UID %lu and/or GID %lu for %s\n          %s\n",
                          local_34,local_30,pcVar4,pcVar6);
          (*pcVar10)(&DAT_000417e0,&DAT_000c18b0,iVar3,0x201);
        }
      }
      goto LAB_00023f56;
    }
    if (DAT_000d19e0 != 0) goto LAB_00023e8c;
  }
  iVar3 = fileno(DAT_000d19ec);
  uVar9 = (ushort)*(undefined4 *)(DAT_000c18ac + 0x14);
  if (DAT_0004180c == 0) {
    uVar9 = uVar9 & 0xf1ff;
  }
  iVar3 = fchmod(iVar3,(uint)uVar9);
  if (iVar3 != 0) {
    perror("fchmod (file attributes) error");
  }
LAB_00023f7c:
  fclose(DAT_000d19ec);
  if ((DAT_000417fc < 2) &&
     (iVar3 = utime(&DAT_000d1a04,&local_2c), pcVar10 = DAT_000d2aec, iVar3 != 0)) {
    if (DAT_00041820 == 0) {
      piVar5 = __errno_location();
      pcVar10 = DAT_000d2aec;
      pcVar4 = strerror(*piVar5);
      iVar3 = sprintf((char *)&DAT_000c18b0,
                      " (warning) cannot set modif./access times\n          %s",pcVar4);
      (*pcVar10)(&DAT_000417e0,&DAT_000c18b0,iVar3,0x201);
    }
    else {
      pcVar4 = (char *)FUN_00018790(&DAT_000d1a04,&DAT_000c98b0,0x4000);
      piVar5 = __errno_location();
      pcVar6 = strerror(*piVar5);
      iVar3 = sprintf((char *)&DAT_000c18b0,
                      "warning:  cannot set modif./access times for %s\n          %s\n",pcVar4,
                      pcVar6);
      (*pcVar10)(&DAT_000417e0,&DAT_000c18b0,iVar3,0x201);
    }
  }
  return;
}
