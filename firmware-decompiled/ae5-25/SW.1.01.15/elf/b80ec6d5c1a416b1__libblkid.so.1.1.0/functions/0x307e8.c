// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 memset、getenv、strtoul、strcmp、getuid，使用字符串 "LOOPDEV_DEBUG"，并访问全局量 DAT_0004f8a4，根据条件分支处理。
// 名称：FUN_000307e8
// 地址：0x307e8
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

int FUN_000307e8(void *param_1,undefined4 param_2)

{
  FILE *pFVar1;
  __pid_t _Var2;
  int iVar3;
  char *__nptr;
  ulong uVar4;
  __uid_t _Var5;
  __uid_t _Var6;
  __gid_t _Var7;
  __gid_t _Var8;
  uint uVar9;
  uint uVar10;
  char *local_240 [4];
  uint local_230;
  undefined1 auStack_1d8 [132];
  undefined4 local_154;

  memset(auStack_1d8,0,0x1b8);
  local_154 = 0xffffffff;
  if (param_1 == (void *)0x0) {
    return -0x16;
  }
  if (DAT_0004f8a4 == 0) {
    __nptr = getenv("LOOPDEV_DEBUG");
    if (__nptr != (char *)0x0) {
      uVar4 = strtoul(__nptr,(char **)local_240,0);
      if ((local_240[0] == (char *)0x0) || (iVar3 = strcmp(local_240[0],"all"), iVar3 != 0)) {
        uVar9 = 2;
        uVar10 = 0;
        DAT_0004f8a4 = uVar4;
        if (uVar4 != 0) goto LAB_000309e6;
      }
      else {
        DAT_0004f8a4 = 0xffff;
LAB_000309e6:
        uVar10 = DAT_0004f8a4;
        _Var5 = getuid();
        _Var6 = geteuid();
        if (_Var5 == _Var6) {
          _Var7 = getgid();
          _Var8 = getegid();
          if (_Var7 != _Var8) goto LAB_000309f4;
        }
        else {
LAB_000309f4:
          pFVar1 = stderr;
          DAT_0004f8a4 = uVar10 | 0x1000000;
          _Var2 = getpid();
          fprintf(pFVar1,"%d: %s: don\'t print memory addresses (SUID executable).\n",_Var2,
                  "loopdev");
          uVar10 = DAT_0004f8a4;
        }
        uVar9 = uVar10 | 2;
        uVar10 = uVar10 & 4;
      }
      DAT_0004f8a4 = uVar9;
      goto LAB_00030822;
    }
    DAT_0004f8a4 = 2;
  }
  else {
    uVar10 = DAT_0004f8a4 & 4;
LAB_00030822:
    pFVar1 = stderr;
    if (uVar10 != 0) {
      _Var2 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var2,"loopdev","CXT");
      FUN_0003034c(param_1,"initialize context");
    }
  }
  memcpy(param_1,auStack_1d8,0x1b8);
  *(undefined4 *)((int)param_1 + 0x98) = param_2;
  iVar3 = FUN_00030670(param_1,0);
  if (iVar3 != 0) {
    return iVar3;
  }
  iVar3 = __xstat64(3,"/sys/block",(stat64 *)local_240);
  uVar10 = DAT_0004f8a4;
  if ((iVar3 != 0) || ((local_230 & 0xf000) != 0x4000)) {
    uVar9 = *(uint *)((int)param_1 + 0x98) & 0xffffffbf | 0x20;
    *(uint *)((int)param_1 + 0x98) = uVar9;
    pFVar1 = stderr;
    if (-1 < (int)(uVar10 << 0x1d)) goto LAB_000308f2;
    _Var2 = getpid();
    fprintf(pFVar1,"%d: %s: %8s: ",_Var2,"loopdev","CXT");
    FUN_0003034c(param_1,"init: disable /sys usage");
  }
  uVar9 = *(uint *)((int)param_1 + 0x98);
  if ((uVar9 & 0x20) == 0) {
    iVar3 = FUN_000302c4();
    if (0x20624 < iVar3) {
      uVar9 = *(uint *)((int)param_1 + 0x98) | 0x40;
      *(uint *)((int)param_1 + 0x98) = uVar9;
      pFVar1 = stderr;
      if (-1 < (int)(DAT_0004f8a4 << 0x1d)) goto LAB_000308f2;
      _Var2 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var2,"loopdev","CXT");
      FUN_0003034c(param_1,"init: ignore ioctls");
    }
    uVar9 = *(uint *)((int)param_1 + 0x98);
  }
LAB_000308f2:
  if (((-1 < (int)(uVar9 << 0x17)) &&
      (iVar3 = __xstat64(3,"/dev/loop-control",(stat64 *)local_240), iVar3 == 0)) &&
     (*(uint *)((int)param_1 + 0x98) = *(uint *)((int)param_1 + 0x98) | 0x100, pFVar1 = stderr,
     (int)(DAT_0004f8a4 << 0x1d) < 0)) {
    _Var2 = getpid();
    fprintf(pFVar1,"%d: %s: %8s: ",_Var2,"loopdev","CXT");
    FUN_0003034c(param_1,"init: loop-control detected ");
  }
  return 0;
}
