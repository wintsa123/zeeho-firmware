// 功能：实现 killall_gocsdkt：处理相关业务逻辑；调用 opendir、is_log_enable、get_log_level、__android_log_print、readdir，使用字符串 "/proc"，并访问全局量 LAB_0001863e，根据条件分支处理。
// 名称：killall_gocsdkt
// 地址：0x185f4
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* killall_gocsdkt() */

void killall_gocsdkt(void)

{
  DIR *__dirp;
  dirent *pdVar1;
  int iVar2;
  FILE *__stream;
  char *pcVar3;
  char *__s1;
  char acStack_d58 [300];
  char acStack_c2c [1024];
  char acStack_82c [1024];
  char acStack_42c [1024];
  int local_2c;

  local_2c = __stack_chk_guard;
  __dirp = opendir("/proc");
  if (__dirp == (DIR *)0x0) {
    iVar2 = is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
      __android_log_print(6,"goc-ipc","dir == NULL");
    }
  }
  else {
LAB_0001863e:
    pdVar1 = readdir(__dirp);
    if (pdVar1 != (dirent *)0x0) {
      while( true ) {
        __s1 = pdVar1->d_name;
        iVar2 = strcmp(__s1,"..");
        if ((iVar2 == 0) || (9 < (byte)pdVar1->d_name[0] - 0x30)) goto LAB_0001863e;
        snprintf(acStack_c2c,0x400,"/proc/%s/status",__s1);
        __stream = fopen(acStack_c2c,"r");
        if (__stream == (FILE *)0x0) goto LAB_0001863e;
        pcVar3 = fgets(acStack_82c,0x3ff,__stream);
        if (pcVar3 == (char *)0x0) break;
        fclose(__stream);
        sscanf(acStack_82c,"%*s %s",acStack_42c);
        iVar2 = strcmp(acStack_42c,"gocsdk");
        if (iVar2 != 0) goto LAB_0001863e;
        memset(acStack_d58,0,300);
        snprintf(acStack_d58,300,"kill %s",__s1);
        system(acStack_d58);
        usleep(100);
        pdVar1 = readdir(__dirp);
        if (pdVar1 == (dirent *)0x0) goto LAB_000186ec;
      }
      fclose(__stream);
      goto LAB_0001863e;
    }
LAB_000186ec:
    closedir(__dirp);
  }
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}
