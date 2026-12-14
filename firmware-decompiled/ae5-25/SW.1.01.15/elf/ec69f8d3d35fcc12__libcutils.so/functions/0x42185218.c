// 功能：实现 config_save_file：设置、写入或发送数据；调用 creat64、__errno_location、strerror、fprintf、s，使用字符串 "[config_utils][E] %s(%d) create %s error:%s"，根据条件分支处理，包含循环遍历。
// 名称：config_save_file
// 地址：0x42185218
// 组件：libcutils.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 config_save_file(int param_1,char *param_2)

{
  FILE *pFVar1;
  ssize_t sVar2;
  char *pcVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined1 auStack_424 [1024];
  undefined1 *local_24;
  undefined1 **local_20;
  int local_1c;

  local_20 = &local_24;
  local_24 = auStack_424;
  local_1c = creat64(param_2,0x1ed);
  if (local_1c < 0) {
    piVar5 = __errno_location();
    pFVar1 = _DAT_83ffb30c;
    pcVar3 = strerror(*piVar5);
    fprintf(pFVar1,"[config_utils][E] %s(%d) create %s error:%s","writer_init",0x172,param_2,pcVar3)
    ;
    pFVar1 = _DAT_83ffb30c;
    pcVar3 = strerror(*piVar5);
    fprintf(pFVar1,"[config_utils][E] %s(%d) write init error:%s","config_save_file",0x1d1,pcVar3);
    uVar4 = 0xffffffff;
  }
  else {
    for (piVar5 = *(int **)(param_1 + 4); piVar5 != (int *)0x0; piVar5 = (int *)*piVar5) {
      FUN_42184fa4(auStack_424,piVar5,0);
    }
    if ((auStack_424 < local_24) &&
       (sVar2 = write(local_1c,auStack_424,(int)local_24 - (int)auStack_424), pFVar1 = _DAT_83ffb30c
       , sVar2 < 0)) {
      piVar5 = __errno_location();
      pcVar3 = strerror(*piVar5);
      fprintf(pFVar1,"[config_utils][E] %s(%d) write to file error:%s\n","writer_done",0x196,pcVar3)
      ;
    }
    close(local_1c);
    uVar4 = 0;
  }
  return uVar4;
}
