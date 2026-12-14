// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 coprocessor_movefromRt、syslog、open_memstream、builtin_strncpy、getpid，使用字符串 "syslog: unknown facility/priority: %x"，并访问全局量 DAT_41e61780，根据条件分支处理。
// 名称：FUN_41e05bb0
// 地址：0x41e05bb0
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41e05bb0(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FILE *param0;
  tm *__tp;
  size_t sVar1;
  int iVar2;
  ssize_t sVar3;
  __pid_t _Var4;
  undefined1 *puVar5;
  int *__src;
  undefined4 uVar6;
  char *pcVar7;
  uint param2;
  char *__s;
  uint __count;
  int iVar8;
  bool bVar9;
  undefined4 in_cr0;
  undefined4 in_cr13;
  time_t tStack_90;
  char *local_8c;
  size_t local_88;
  iovec local_84;
  char *local_7c;
  undefined4 uStack_78;
  char local_74 [32];
  tm tStack_54;

  local_8c = (char *)0x0;
  local_88 = 0;
  iVar8 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  uVar6 = *(undefined4 *)((undefined *)0x8 + iVar8);
  param2 = param_1;
  if ((param_1 & 0xfffffc00) != 0) {
    param2 = param_1 & 0x3ff;
    syslog(0x23,"syslog: unknown facility/priority: %x",param_1);
  }
  __count = DAT_41e61780 >> (param2 & 7) & 1;
  if (__count == 0) {
    return;
  }
  if ((param2 & 0x3f8) == 0) {
    param2 = param2 | DAT_41e61774;
  }
  param0 = open_memstream(&local_8c,&local_88);
  if (param0 == (FILE *)0x0) {
    builtin_strncpy(local_74,"out of memory [",0x10);
    _Var4 = getpid();
    __src = &tStack_54.tm_mday;
    do {
      iVar8 = _Var4 / 10;
      __src = (int *)((int)__src + -1);
      *(char *)__src = (char)_Var4 + (char)iVar8 * -10 + '0';
      _Var4 = iVar8;
    } while (iVar8 != 0);
    puVar5 = mempcpy(local_74 + 0xf,__src,(int)&tStack_54.tm_mday - (int)__src);
    *puVar5 = 0x5d;
    puVar5[1] = 0;
    local_88 = (int)(puVar5 + 1) - (int)local_74;
    iVar2 = 0;
    local_8c = local_74;
  }
  else {
    param0->_flags = param0->_flags | 0x8000;
    fprintf(param0,"<%d>",param2);
    time(&tStack_90);
    __s = param0->_IO_write_ptr;
    pcVar7 = param0->_IO_write_end;
    __tp = localtime_r(&tStack_90,&tStack_54);
    sVar1 = strftime_l(__s,(int)pcVar7 - (int)__s,"%h %e %T ",__tp,(__locale_t)&DAT_41e612d4);
    param0->_IO_write_ptr = param0->_IO_write_ptr + sVar1;
    iVar2 = ftell(param0);
    if ((DAT_41e63404 == (char *)0x0) &&
       (DAT_41e63404 = program_invocation_short_name, program_invocation_short_name == (char *)0x0))
    {
      if ((int)(DAT_41e63408 << 0x1f) < 0) goto LAB_41e05e46;
    }
    else {
      fputs_unlocked(DAT_41e63404,param0);
      if ((int)(DAT_41e63408 << 0x1f) < 0) {
LAB_41e05e46:
        _Var4 = getpid();
        fprintf(param0,"[%d]",_Var4);
      }
      if (DAT_41e63404 != (char *)0x0) {
        pcVar7 = param0->_IO_write_ptr;
        if (pcVar7 < param0->_IO_write_end) {
          param0->_IO_write_ptr = pcVar7 + 1;
          *pcVar7 = ':';
        }
        else {
          __overflow(param0,0x3a);
        }
        pcVar7 = param0->_IO_write_ptr;
        if (pcVar7 < param0->_IO_write_end) {
          param0->_IO_write_ptr = pcVar7 + 1;
          *pcVar7 = ' ';
        }
        else {
          __overflow(param0,0x20);
        }
      }
    }
    *(undefined4 *)((undefined *)0x8 + iVar8) = uVar6;
    FUN_41db1478(param0,param_2,param_3,param_4);
    fclose(param0);
  }
  if ((int)(DAT_41e63408 << 0x1a) < 0) {
    local_84.iov_base = local_8c + iVar2;
    local_84.iov_len = local_88 - iVar2;
    if (local_8c[local_88 - 1] != '\n') {
      __count = 2;
      local_7c = "\n";
      uStack_78 = 1;
    }
    writev(2,&local_84,__count);
  }
  do {
    ExclusiveAccess(0x41e63480);
    bVar9 = DAT_41e63480 == 0;
    if (!bVar9) goto LAB_41e05d3a;
    bVar9 = (bool)hasExclusiveAccess(0x41e63480);
  } while (!bVar9);
  DAT_41e63480 = 1;
  DataMemoryBarrier(0x1b);
  bVar9 = true;
LAB_41e05d3a:
  if (!bVar9) {
    FUN_41dc3328();
  }
  if (DAT_41e6347c == 0) {
    FUN_41e05a40(DAT_41e63404,DAT_41e63408 | 8);
    if (DAT_41e6177c == 1) goto LAB_41e05d52;
LAB_41e05d58:
    if (DAT_41e6347c != 0) goto LAB_41e05da8;
  }
  else {
    if (DAT_41e6177c == 1) {
LAB_41e05d52:
      local_88 = local_88 + 1;
      goto LAB_41e05d58;
    }
LAB_41e05da8:
    sVar3 = send(DAT_41e61778,local_8c,local_88,0x4000);
    if (-1 < sVar3) goto LAB_41e05d66;
    if (DAT_41e6347c != 0) {
      FUN_41e05b58();
      FUN_41e05a40(DAT_41e63404,DAT_41e63408 | 8,0);
      if (DAT_41e6347c != 0) {
        sVar3 = send(DAT_41e61778,local_8c,local_88,0x4000);
        if (-1 < sVar3) goto LAB_41e05d66;
        if (DAT_41e6347c != 0) {
          FUN_41e05b58();
        }
      }
    }
  }
  if (((int)(DAT_41e63408 << 0x1e) < 0) && (iVar8 = open("/dev/console",0x101,0), -1 < iVar8)) {
    dprintf(iVar8,"%s\r\n",local_8c + iVar2);
    close(iVar8);
  }
LAB_41e05d66:
  iVar8 = DAT_41e63480;
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(0x41e63480);
    bVar9 = (bool)hasExclusiveAccess(0x41e63480);
  } while (!bVar9);
  DAT_41e63480 = 0;
  if (1 < iVar8) {
    FUN_41d88d10(&DAT_41e63480,0x81,1);
  }
  if (local_8c != local_74) {
    free(local_8c);
  }
  return;
}
