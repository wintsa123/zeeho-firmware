// 功能：实现 wpa_cli_exec_command：处理相关业务逻辑；调用 wpa_printf、write、__errno_location、strerror、read，使用字符串 "Invalid parameter, wpa cmd exec break!"，根据条件分支处理，读写参数对象字段。
// 名称：wpa_cli_exec_command
// 地址：0x18b0c
// 组件：libwpa_cli.so
// 反编译器：Ghidra 12.2

undefined4
wpa_cli_exec_command
          (int param_1,void *param_2,size_t param_3,char *param_4,size_t *param_5,int param_6)

{
  ssize_t sVar1;
  int *piVar2;
  char *pcVar3;
  size_t sVar4;
  int iVar5;
  char *pcVar6;

  if ((((param_1 < 1) || (param_2 == (void *)0x0)) || ((int)param_3 < 1)) ||
     ((param_4 == (char *)0x0 || ((int)*param_5 < 0x1068)))) {
    wpa_printf(5,"Invalid parameter, wpa cmd exec break!");
  }
  else {
    sVar1 = write(param_1,param_2,param_3);
    if (sVar1 < 0) {
      piVar2 = __errno_location();
      pcVar3 = strerror(*piVar2);
      pcVar6 = "Write cmd[%s] error! Reason:%s";
    }
    else {
      sVar4 = read(param_1,param_4,*param_5);
      if (-1 < (int)sVar4) {
        *param_5 = sVar4;
        if (param_6 == 0) {
          return 0;
        }
        iVar5 = strncasecmp(param_4,"OK,",3);
        if (iVar5 == 0) {
          return 0;
        }
        pcVar3 = strrchr(param_4,0x2c);
        if (pcVar3 != (char *)0x0) {
          param_4 = pcVar3 + 1;
        }
        wpa_printf(5,"wpa_supplicant cmd execute fail:[%s]",param_4);
        return 0xffffffff;
      }
      *param_5 = 0;
      piVar2 = __errno_location();
      pcVar3 = strerror(*piVar2);
      pcVar6 = "Read cmd[%s]\'s result error! Reason:%s";
    }
    wpa_printf(5,pcVar6,param_2,pcVar3);
  }
  return 0xffffffff;
}
