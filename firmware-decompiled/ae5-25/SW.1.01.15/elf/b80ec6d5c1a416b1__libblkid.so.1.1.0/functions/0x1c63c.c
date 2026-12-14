// 功能：实现 blkid_get_tag_value：查询、读取或获取所需数据；调用 getpid、fprintf、FUN_0001c604、blkid_get_cache、blkid_get_dev，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT_0004f5b4，根据条件分支处理。
// 名称：blkid_get_tag_value
// 地址：0x1c63c
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

char * blkid_get_tag_value(int param_1,undefined4 param_2,int param_3)

{
  FILE *param0;
  int iVar1;
  char *pcVar2;
  __pid_t param2;
  int local_1c [2];

  param0 = stderr;
  local_1c[0] = param_1;
  if (DAT_0004f5b4 << 0x13 < 0) {
    param2 = getpid();
    fprintf(param0,"%d: %s: %8s: ",param2,"libblkid","TAG");
    FUN_0001c604("looking for %s on %s",param_2,param_3);
  }
  if (param_3 != 0) {
    if (param_1 == 0) {
      iVar1 = blkid_get_cache(local_1c,0);
      if (-1 < iVar1) {
        iVar1 = blkid_get_dev(local_1c[0],param_3,3);
        if ((iVar1 == 0) || (iVar1 = FUN_0001d1a0(iVar1,param_2), iVar1 == 0)) {
          pcVar2 = (char *)0x0;
        }
        else {
          pcVar2 = (char *)0x0;
          if (*(char **)(iVar1 + 0x14) != (char *)0x0) {
            pcVar2 = strdup(*(char **)(iVar1 + 0x14));
          }
        }
        blkid_put_cache(local_1c[0]);
        return pcVar2;
      }
    }
    else {
      iVar1 = blkid_get_dev(local_1c[0],param_3,3);
      if ((iVar1 != 0) && (iVar1 = FUN_0001d1a0(iVar1,param_2), iVar1 != 0)) {
        if (*(char **)(iVar1 + 0x14) == (char *)0x0) {
          return (char *)0x0;
        }
        pcVar2 = strdup(*(char **)(iVar1 + 0x14));
        return pcVar2;
      }
    }
  }
  return (char *)0x0;
}
