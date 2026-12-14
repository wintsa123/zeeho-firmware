// 功能：实现 sp_config_get_string：查询、读取或获取所需数据；调用 memset、sp_config_init、strcat、strstr、strchr，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：sp_config_get_string
// 地址：0x22f38
// 组件：libpfc_service.so
// 反编译器：Ghidra 12.2

char * sp_config_get_string(char *param_1,void *param_2,int param_3)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  char local_7c [100];

  local_7c[0] = '\n';
  local_7c[1] = '\0';
  local_7c[2] = '\0';
  local_7c[3] = '\0';
  memset(local_7c + 4,0,0x60);
  iVar1 = sp_config_init();
  if (iVar1 != -1) {
    pcVar2 = strcat(local_7c,param_1);
    pcVar2 = strcat(pcVar2,"=");
    pcVar2 = strstr(g_cfgContent,pcVar2);
    if (((pcVar2 != (char *)0x0) && (pcVar2 = strchr(pcVar2,0x3d), pcVar2 != (char *)0x0)) &&
       (pcVar3 = strchr(pcVar2,10), pcVar3 != (char *)0x0)) {
      pcVar3 = pcVar3 + (-1 - (int)pcVar2);
      if (param_3 <= (int)pcVar3) {
        pcVar3 = (char *)(param_3 + -1);
      }
      memcpy(param_2,pcVar2 + 1,(size_t)pcVar3);
      *(char *)((int)param_2 + (int)pcVar3) = '\0';
      return pcVar3;
    }
  }
  return (char *)0xffffffff;
}
