// 功能：创建 start_gocsdk_sh。
// 名称：create_start_gocsdk_sh
// 地址：0x19df4
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* create_start_gocsdk_sh() */

void create_start_gocsdk_sh(void)

{
  FILE *__s;
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  char *pcVar4;
  char *pcVar5;

  pcVar5 = __stack_chk_guard;
  __s = fopen("/media/flash/nvm/start_gocsdk.sh","wb");
  if (__s == (FILE *)0x0) {
    iVar1 = is_log_enable();
    if ((iVar1 != 0) && (iVar1 = get_log_level(), 0 < iVar1)) {
      piVar3 = __errno_location();
      pcVar4 = strerror(*piVar3);
      if (pcVar5 == __stack_chk_guard) {
        uVar2 = 6;
        pcVar5 = "create start_gocsdk.sh fail:%s";
        goto LAB_00015b90;
      }
      goto LAB_00019f02;
    }
  }
  else {
    fwrite("#!/bin/bash\n",1,0xc,__s);
    fwrite("while true\n",1,0xb,__s);
    fwrite(&DAT_0002ab9c,1,3,__s);
    fwrite("echo \"#########start gocsdk#########\"\n",1,0x26,__s);
    fwrite("/usr/local/bin/gocsdk\n",1,0x16,__s);
    fwrite("echo \"#########end gocsdk#########\"\n",1,0x24,__s);
    fwrite("done\n",1,5,__s);
    fflush(__s);
    fclose(__s);
    system("chmod 777 /media/flash/nvm/start_gocsdk.sh");
    iVar1 = is_log_enable();
    if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
      if (pcVar5 == __stack_chk_guard) {
        uVar2 = 4;
        pcVar5 = "create start_gocsdk.sh suc";
        pcVar4 = __stack_chk_guard;
LAB_00015b90:
        __android_log_print(uVar2,"goc-ipc",pcVar5,pcVar4);
        return;
      }
      goto LAB_00019f02;
    }
  }
  if (pcVar5 == __stack_chk_guard) {
    return;
  }
LAB_00019f02:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
