// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 open、fprintf、flock、close、strrchr，使用字符串 "/var/lock/fw_printenv.lock"，并访问全局量 DAT_00013324，根据条件分支处理。
// 名称：FUN_00010c38
// 地址：0x10c38
// 组件：fw_printenv
// 反编译器：Ghidra 12.2

bool FUN_00010c38(undefined4 param_1,undefined4 *param_2)

{
  int __fd;
  int iVar1;
  char *pcVar2;
  char *__s;
  bool bVar3;
  int local_2c;

  __s = (char *)*param_2;
  __fd = open("/var/lock/fw_printenv.lock",0x241,0x1b6);
  if (__fd == -1) {
    bVar3 = true;
    fprintf(stderr,"Error opening lock file %s\n","/var/lock/fw_printenv.lock");
  }
  else {
    iVar1 = flock(__fd,2);
    if (iVar1 == -1) {
      bVar3 = true;
      fprintf(stderr,"Error locking file %s\n","/var/lock/fw_printenv.lock");
      close(__fd);
    }
    else {
      pcVar2 = strrchr(__s,0x2f);
      if (pcVar2 != (char *)0x0) {
        __s = pcVar2 + 1;
      }
      local_2c = 0;
      while( true ) {
        bVar3 = false;
        iVar1 = getopt_long(param_1,param_2,&DAT_00013324,&DAT_00024100,0);
        if (iVar1 == -1) break;
        if (iVar1 != 0x6e) {
          if (iVar1 != 0x73) {
            if (iVar1 == 0x68) {
              fwrite("fw_printenv/fw_setenv, a command line interface to U-Boot environment\n\nusage:\tfw_printenv [-n] [variable name]\n\tfw_setenv [variable name] [variable value]\n\tfw_setenv -s [ file ]\n\tfw_setenv -s - < [ file ]\n\nThe file passed as argument contains only pairs name / value\nExample:\n# Any line starting with # is treated as comment\n\n\t      netdev         eth0\n\t      kernel_addr    400000\n\t      var1\n\t      var2          The quick brown fox jumps over the lazy dog\n\nA variable without value will be dropped. It is possible\nto put any number of spaces between the fields, but any\nspace inside the value is treated as part of the value itself.\n\n"
                     ,1,0x27d,stderr);
            }
            else {
              fprintf(stderr,"Try `%s --help\' for more information.\n",__s);
              bVar3 = true;
            }
            goto LAB_00010cce;
          }
          local_2c = optarg;
        }
      }
      iVar1 = strcmp(__s,"fw_printenv");
      if (iVar1 == 0) {
        iVar1 = FUN_00011e6c(param_1,param_2);
        bVar3 = iVar1 != 0;
      }
      else {
        iVar1 = strcmp(__s,"fw_setenv");
        if (iVar1 == 0) {
          if (local_2c == 0) {
            iVar1 = FUN_00012038(param_1,param_2);
            bVar3 = iVar1 != 0;
          }
          else {
            iVar1 = FUN_0001213c(local_2c);
            bVar3 = iVar1 != 0;
          }
        }
        else {
          fprintf(stderr,
                  "Identity crisis - may be called as `fw_printenv\' or as `fw_setenv\' but not as `%s\'\n"
                  ,__s);
          bVar3 = true;
        }
      }
LAB_00010cce:
      flock(__fd,8);
      close(__fd);
    }
  }
  return bVar3;
}
