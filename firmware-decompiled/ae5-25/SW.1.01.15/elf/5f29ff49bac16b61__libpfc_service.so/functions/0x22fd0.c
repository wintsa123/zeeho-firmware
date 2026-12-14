// 功能：实现 sp_config_get_bool：查询、读取或获取所需数据；调用 memset、sp_config_init、strcat、strstr、strchr，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：sp_config_get_bool
// 地址：0x22fd0
// 组件：libpfc_service.so
// 反编译器：Ghidra 12.2

undefined4 sp_config_get_bool(char *param_1,undefined1 *param_2)

{
  int iVar1;
  char *pcVar2;
  char local_74 [100];

  local_74[0] = '\n';
  local_74[1] = '\0';
  local_74[2] = '\0';
  local_74[3] = '\0';
  memset(local_74 + 4,0,0x60);
  iVar1 = sp_config_init();
  if (iVar1 != -1) {
    pcVar2 = strcat(local_74,param_1);
    pcVar2 = strcat(pcVar2,"=");
    pcVar2 = strstr(g_cfgContent,pcVar2);
    if ((pcVar2 != (char *)0x0) && (pcVar2 = strchr(pcVar2,0x3d), pcVar2 != (char *)0x0)) {
      if (pcVar2[1] == 'y') {
        *param_2 = 1;
        return 0;
      }
      if (pcVar2[1] == 'n') {
        *param_2 = 0;
        return 0;
      }
    }
  }
  return 0xffffffff;
}
