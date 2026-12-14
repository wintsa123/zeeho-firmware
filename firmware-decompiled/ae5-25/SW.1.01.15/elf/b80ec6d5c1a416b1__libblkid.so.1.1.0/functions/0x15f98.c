// 功能：实现 blkid_init_debug：输出日志或调试信息；调用 getenv、strtoul、strcmp、strdup、strtok_r，使用字符串 "LIBBLKID_DEBUG"，并访问全局量 DAT_0004f5b4，根据条件分支处理。
// 名称：blkid_init_debug
// 地址：0x15f98
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

void blkid_init_debug(uint param_1)

{
  FILE *pFVar1;
  int iVar2;
  __uid_t _Var3;
  __uid_t _Var4;
  __pid_t _Var5;
  __gid_t _Var6;
  __gid_t _Var7;
  char *__s2;
  char *pcVar8;
  undefined4 *puVar9;
  char *pcVar10;
  int *piVar11;
  undefined4 local_30;
  char *local_2c [2];

  if (DAT_0004f5b4 != 0) {
    return;
  }
  if (param_1 == 0) {
    pcVar8 = getenv("LIBBLKID_DEBUG");
    if ((DAT_0004f5b4 & 2) == 0) {
      if (pcVar8 != (char *)0x0) {
        param_1 = strtoul(pcVar8,local_2c,0);
        if (local_2c[0] != (char *)0x0) {
          if (*local_2c[0] == '\0') {
            iVar2 = strcmp(local_2c[0],"all");
            if (iVar2 == 0) {
              DAT_0004f5b4 = 0xffff;
              goto LAB_00016058;
            }
          }
          else {
            pcVar8 = strdup(pcVar8);
            if (pcVar8 == (char *)0x0) {
              DAT_0004f5b4 = 2;
              return;
            }
            param_1 = 0;
            pcVar10 = pcVar8;
            while (pcVar10 = strtok_r(pcVar10,",",local_2c), pcVar10 != (char *)0x0) {
              __s2 = "all";
              piVar11 = (int *)&DAT_0004d258;
              do {
                iVar2 = strcmp(pcVar10,__s2);
                if (iVar2 == 0) {
                  param_1 = param_1 | piVar11[1];
                  if (param_1 == 0xffff) goto LAB_00016164;
                  break;
                }
                piVar11 = piVar11 + 3;
                __s2 = (char *)*piVar11;
              } while (__s2 != (char *)0x0);
              pcVar10 = local_2c[0];
            }
LAB_00016164:
            free(pcVar8);
          }
        }
      }
      goto LAB_00015fae;
    }
  }
  else {
LAB_00015fae:
    DAT_0004f5b4 = param_1;
    if (param_1 == 0) {
      DAT_0004f5b4 = 2;
      return;
    }
  }
LAB_00016058:
  _Var3 = getuid();
  _Var4 = geteuid();
  if (_Var3 == _Var4) {
    _Var6 = getgid();
    _Var7 = getegid();
    if (_Var6 == _Var7) goto LAB_00016088;
  }
  pFVar1 = stderr;
  DAT_0004f5b4 = DAT_0004f5b4 | 0x1000000;
  _Var5 = getpid();
  fprintf(pFVar1,"%d: %s: don\'t print memory addresses (SUID executable).\n",_Var5,"libblkid");
LAB_00016088:
  DAT_0004f5b4 = DAT_0004f5b4 | 2;
  if (1 < DAT_0004f5b4 - 2) {
    local_30 = 0;
    local_2c[0] = (char *)0x0;
    blkid_get_library_version(&local_30,local_2c);
    pFVar1 = stderr;
    if ((int)(DAT_0004f5b4 << 0x1e) < 0) {
      _Var5 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var5,"libblkid","INIT");
      FUN_00015f60("library debug mask: 0x%04x",DAT_0004f5b4);
      pFVar1 = stderr;
      if ((int)(DAT_0004f5b4 << 0x1e) < 0) {
        _Var5 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var5,"libblkid","INIT");
        FUN_00015f60("library version: %s [%s]",local_30,local_2c[0]);
      }
    }
  }
  if (-1 < (int)(DAT_0004f5b4 << 0x1f)) {
    return;
  }
  fprintf(stderr,"Available \"%s=<name>[,...]|<mask>\" debug masks:\n","LIBBLKID_DEBUG");
  pcVar10 = "info about all subsystems";
  pcVar8 = "all";
  puVar9 = (undefined4 *)&DAT_0004d258;
  while( true ) {
    if (pcVar10 != (char *)0x0) {
      fprintf(stderr,"   %-8s [0x%04x] : %s\n",pcVar8,puVar9[1],pcVar10);
    }
    pcVar8 = (char *)puVar9[3];
    if (pcVar8 == (char *)0x0) break;
    pcVar10 = (char *)puVar9[5];
    puVar9 = puVar9 + 3;
  }
  return;
}
