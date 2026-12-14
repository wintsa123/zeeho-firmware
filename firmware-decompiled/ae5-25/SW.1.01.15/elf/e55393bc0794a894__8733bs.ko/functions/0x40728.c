// 功能：实现 get_assoc_AP_Vendor：查询、读取或获取所需数据；调用 builtin_strncpy，使用字符串 "unknown"，按多分支选择处理路径。
// 名称：get_assoc_AP_Vendor
// 地址：0x40728
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void get_assoc_AP_Vendor(char *param_1,undefined4 param_2)

{
  switch(param_2) {
  case 0:
    builtin_strncpy(param_1,"unknown",8);
    return;
  case 1:
  case 2:
  case 9:
  case 0x10:
  case 0x11:
    builtin_strncpy(param_1,"Realtek",8);
    return;
  case 3:
    builtin_strncpy(param_1,"Broadcom",9);
    return;
  case 4:
    builtin_strncpy(param_1,"Ralink",7);
    return;
  case 5:
    builtin_strncpy(param_1,"Atheros",8);
    return;
  case 6:
    builtin_strncpy(param_1,"Cisco",6);
    return;
  default:
    builtin_strncpy(param_1,"unkown",7);
    return;
  case 8:
    builtin_strncpy(param_1,"Marvell",8);
    return;
  case 0xb:
    builtin_strncpy(param_1,"Airgo",6);
    return;
  }
}
