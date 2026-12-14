// 功能：实现 PowerUpChip：处理相关业务逻辑；调用 driver_get_log_level、fprintf、enable、retentionMode、open，使用字符串 "[GOC-D] %s enable(%d) retentionMode(%d) %s"，根据条件分支处理，返回处理结果。
// 名称：PowerUpChip
// 地址：0x2ef60
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

undefined4 PowerUpChip(uint param_1,uint param_2)

{
  FILE *param0;
  int iVar1;
  int *piVar2;
  char *param2;
  undefined4 uVar3;
  int iVar4;

  iVar1 = driver_get_log_level();
  if (1 < iVar1) {
    fprintf(stdout,"[GOC-D] \n%s enable(%d) retentionMode(%d)\n%s","PowerUpChip",param_1,param_2,"")
    ;
  }
  iVar1 = open("/dev/btpower",0x802);
  if (iVar1 < 0) {
    iVar1 = driver_get_log_level();
    param0 = stdout;
    if (iVar1 < 2) {
      uVar3 = 0;
    }
    else {
      piVar2 = __errno_location();
      param2 = strerror(*piVar2);
      fprintf(param0,"[GOC-D] \nfailed to open bt device error = (%s)\n%s",param2,"");
      uVar3 = 0;
    }
  }
  else {
    if ((param_1 & param_2) == 0) {
      if (param_1 == 0) {
        uVar3 = 0;
      }
      else {
        uVar3 = 1;
      }
    }
    else {
      uVar3 = 2;
    }
    iVar4 = ioctl(iVar1,0xbfad,uVar3);
    if (iVar4 < 0) {
      uVar3 = 0;
    }
    else {
      close(iVar1);
      uVar3 = 1;
    }
  }
  return uVar3;
}
