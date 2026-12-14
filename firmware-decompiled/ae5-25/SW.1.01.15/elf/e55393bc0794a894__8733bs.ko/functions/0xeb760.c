// 功能：实现 phydm_auto_dbg_console：处理相关业务逻辑；调用 memset、sscanf、strcmp、snprintf、phydm_dbg_port_dump，使用字符串 "%d"，根据条件分支处理，读写参数对象字段。
// 名称：phydm_auto_dbg_console
// 地址：0xeb760
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_auto_dbg_console(int param_1,int param_2,uint *param_3,int param_4,uint *param_5)

{
  int iVar1;
  uint local_54;
  uint local_50;
  int local_4c;
  int local_48 [9];
  char local_23 [7];

  local_23[0] = '-';
  local_23[1] = 'h';
  local_23[2] = 0;
  memset(&local_4c,0,0x28);
  local_50 = *param_3;
  local_54 = *param_5;
  sscanf((char *)(param_2 + 0x10),"%d",&local_4c);
  iVar1 = strcmp((char *)(param_2 + 0x10),local_23);
  if (iVar1 == 0) {
    if (local_50 < local_54) {
      snprintf((char *)(local_50 + param_4),local_54 - local_50,
               "hang: {1} {1:Show DbgPort, 2:Auto check hang}\n");
    }
  }
  else {
    if (local_4c == 1) {
      sscanf((char *)(param_2 + 0x20),"%d",local_48);
      if (local_48[0] == 1) {
        phydm_dbg_port_dump(param_1,&local_50,param_4,&local_54);
      }
      else if (local_48[0] == 2) {
        if ((*(uint *)(param_1 + 0x50) & 0x820e6) == 0) {
          if (local_50 < local_54) {
            iVar1 = snprintf((char *)(local_50 + param_4),local_54 - local_50,"Not support\n");
            local_50 = local_50 + iVar1;
          }
        }
        else if (local_50 < local_54) {
          iVar1 = snprintf((char *)(local_50 + param_4),local_54 - local_50,"Not support\n");
          local_50 = local_50 + iVar1;
        }
      }
    }
    *param_3 = local_50;
    *param_5 = local_54;
  }
  return;
}
