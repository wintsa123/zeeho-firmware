// 功能：实现 instproxy_client_get_path_for_bundle_identifier：查询、读取或获取所需数据；调用 instproxy_client_options_new、instproxy_client_options_add、instproxy_client_options_set_return_attributes、instproxy_lookup、instproxy_client_options_free，使用字符串 "ApplicationType"，并访问全局量 DAT_000…
// 名称：instproxy_client_get_path_for_bundle_identifier
// 地址：0x1a464
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

char * instproxy_client_get_path_for_bundle_identifier(int *param_1,int param_2,undefined4 *param_3)

{
  char *__src;
  undefined4 uVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  size_t sVar5;
  size_t sVar6;
  char *__dest;
  int local_34;
  char *local_30;
  char *local_2c;
  int local_28 [3];

  if (((param_1 == (int *)0x0) || (*param_1 == 0)) || (param_2 == 0)) {
    pcVar2 = (char *)0xffffffff;
  }
  else {
    local_34 = 0;
    uVar1 = instproxy_client_options_new();
    instproxy_client_options_add(uVar1,"ApplicationType",&DAT_000253ba,0);
    instproxy_client_options_set_return_attributes
              (uVar1,"CFBundleIdentifier","CFBundleExecutable","Path",0);
    local_28[1] = 0;
    local_28[0] = param_2;
    pcVar2 = (char *)instproxy_lookup(param_1,local_28,uVar1,&local_34);
    instproxy_client_options_free(uVar1);
    if (pcVar2 == (char *)0x0) {
      iVar3 = plist_access_path(local_34,1,param_2);
      if (iVar3 == 0) {
        if (local_34 != 0) {
          plist_free();
        }
        *param_3 = 0;
      }
      else {
        local_30 = pcVar2;
        iVar4 = plist_dict_get_item(iVar3,"Path");
        if (iVar4 != 0) {
          plist_get_string_val(iVar4,&local_30);
        }
        local_2c = (char *)0x0;
        iVar3 = plist_dict_get_item(iVar3,"CFBundleExecutable");
        if (iVar3 != 0) {
          plist_get_string_val(iVar3,&local_2c);
        }
        if (local_30 == (char *)0x0) {
          uVar1 = 0x40b;
          pcVar2 = "app path not found";
        }
        else {
          if (local_2c != (char *)0x0) {
            plist_free(local_34);
            pcVar2 = local_30;
            sVar5 = strlen(local_30);
            __src = local_2c;
            sVar6 = strlen(local_2c);
            __dest = malloc(sVar6 + sVar5 + 2);
            strcpy(__dest,pcVar2);
            strcat(__dest,"/");
            strcat(__dest,__src);
            *param_3 = __dest;
            free(pcVar2);
            if (local_2c == (char *)0x0) {
              return (char *)0x0;
            }
            free(local_2c);
            return (char *)0x0;
          }
          uVar1 = 0x410;
          pcVar2 = "bundle executable not found";
        }
        debug_info_real("instproxy_client_get_path_for_bundle_identifier","src/installation_proxy.c"
                        ,uVar1,pcVar2);
      }
      pcVar2 = (char *)0xfffffffb;
    }
  }
  return pcVar2;
}
