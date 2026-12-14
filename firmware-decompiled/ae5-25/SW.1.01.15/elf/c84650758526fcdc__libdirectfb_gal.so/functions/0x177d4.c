// 功能：实现 gal_config_read：查询、读取或获取所需数据；调用 direct_messages_info、fopen、direct_messages_error、fgets、strchr，使用字符串 "GAL/Config: the config file name is invalid. "，根据条件分支处理，包含循环遍历。
// 名称：gal_config_read
// 地址：0x177d4
// 组件：libdirectfb_gal.so
// 反编译器：Ghidra 12.2

int gal_config_read(char *param_1)

{
  FILE *__stream;
  char *pcVar1;
  int iVar2;
  char *local_1c0;
  char *local_1bc;
  char local_1b8 [404];

  if (*param_1 == '\0') {
    if (*direct_config << 0x1e < 0) {
      return 0x192fa3b7;
    }
    direct_messages_info("GAL/Config: the config file name is invalid.\n");
    return 0x192fa3b7;
  }
  __stream = fopen(param_1,"r");
  if (__stream == (FILE *)0x0) {
    if (*direct_config << 0x1c < 0) {
      iVar2 = 0x192fa3b7;
    }
    else {
      iVar2 = 0x192fa3b7;
      direct_messages_error("GAL/Config: Unable to open config file `%s\'!\n",param_1);
    }
  }
  else {
    if (-1 < *direct_config << 0x1e) {
      direct_messages_info("GAL/Config: Parsing config file \'%s\'.\n",param_1);
    }
    iVar2 = 0;
    while (pcVar1 = fgets(local_1b8,400,__stream), pcVar1 != (char *)0x0) {
      local_1c0 = local_1b8;
      pcVar1 = strchr(local_1b8,0x23);
      if (pcVar1 != (char *)0x0) {
        *pcVar1 = '\0';
      }
      pcVar1 = strchr(local_1b8,0x3d);
      if (pcVar1 == (char *)0x0) {
        local_1bc = (char *)0x0;
      }
      else {
        local_1bc = pcVar1 + 1;
        *pcVar1 = '\0';
        direct_trim(&local_1bc);
      }
      direct_trim(&local_1c0);
      if ((*local_1c0 != '#' && *local_1c0 != '\0') &&
         (iVar2 = gal_config_set(param_1,local_1c0,local_1bc), iVar2 != 0)) {
        if (iVar2 != 0x192fa3ad) break;
        if (-1 < *direct_config << 0x1c) {
          direct_messages_error
                    ("GAL/Config: *********** In config file `%s\': Invalid option `%s\'! ***********\n"
                     ,param_1,local_1c0);
        }
      }
    }
    fclose(__stream);
  }
  return iVar2;
}
