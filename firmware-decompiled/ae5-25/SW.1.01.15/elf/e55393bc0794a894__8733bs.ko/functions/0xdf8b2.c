// 功能：实现 phydm_dfs_debug：输出日志或调试信息；调用 strcmp、snprintf、sscanf，使用字符串 "{0} dbg_mode = %d "，根据条件分支处理，读写参数对象字段。
// 名称：phydm_dfs_debug
// 地址：0xdf8b2
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_dfs_debug(int param_1,int param_2,uint *param_3,int param_4,uint *param_5)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int local_40;
  int local_3c [4];
  char local_2b [7];

  local_2b[0] = '-';
  local_2b[1] = 'h';
  local_2b[2] = 0;
  local_40 = 0;
  local_3c[0] = 0;
  local_3c[1] = 0;
  local_3c[2] = 0;
  local_3c[3] = 0;
  uVar2 = *param_3;
  uVar3 = *param_5;
  iVar1 = strcmp((char *)(param_2 + 0x10),local_2b);
  if (iVar1 == 0) {
    if (uVar2 < uVar3) {
      iVar1 = snprintf((char *)(param_4 + uVar2),uVar3 - uVar2,"{0} dbg_mode = %d\n",
                       (uint)*(byte *)(param_1 + 0x16cf));
      uVar2 = uVar2 + iVar1;
      if (uVar2 < uVar3) {
        iVar1 = snprintf((char *)(param_4 + uVar2),uVar3 - uVar2,"{1} sw_trigger_mode = %d\n",
                         (uint)*(byte *)(param_1 + 0x16d0));
        uVar2 = uVar2 + iVar1;
        if (uVar2 < uVar3) {
          iVar1 = snprintf((char *)(param_4 + uVar2),uVar3 - uVar2,"{2} force_TP_mode = %d\n",
                           (uint)*(byte *)(param_1 + 0x16ce));
          uVar2 = uVar2 + iVar1;
          if (uVar2 < uVar3) {
            iVar1 = snprintf((char *)(param_4 + uVar2),uVar3 - uVar2,"{3} det_print = %d\n",
                             (uint)*(byte *)(param_1 + 0x16d1));
            uVar2 = uVar2 + iVar1;
            if (uVar2 < uVar3) {
              iVar1 = snprintf((char *)(param_4 + uVar2),uVar3 - uVar2,"{4} det_print2 = %d\n",
                               (uint)*(byte *)(param_1 + 0x16d2));
              uVar2 = uVar2 + iVar1;
              if (uVar2 < uVar3) {
                iVar1 = snprintf((char *)(param_4 + uVar2),uVar3 - uVar2,"{5} det_print_sw = %d\n",
                                 (uint)*(byte *)(param_1 + 0x16d3));
                uVar2 = uVar2 + iVar1;
                if (uVar2 < uVar3) {
                  iVar1 = snprintf((char *)(param_4 + uVar2),uVar3 - uVar2,
                                   "{6} print_hist_rpt = %d\n",(uint)*(byte *)(param_1 + 0x16d7));
                  uVar2 = uVar2 + iVar1;
                  if (uVar2 < uVar3) {
                    iVar1 = snprintf((char *)(param_4 + uVar2),uVar3 - uVar2,
                                     "{7} hist_cond_on = %d\n",(uint)*(byte *)(param_1 + 0x16d8));
                    uVar2 = uVar2 + iVar1;
                    if (uVar2 < uVar3) {
                      iVar1 = snprintf((char *)(param_4 + uVar2),uVar3 - uVar2,
                                       "{8} det_print_jar3 = %d\n",(uint)*(byte *)(param_1 + 0x16d4)
                                      );
                      uVar2 = uVar2 + iVar1;
                      if (uVar2 < uVar3) {
                        iVar1 = snprintf((char *)(param_4 + uVar2),uVar3 - uVar2,
                                         "{9} nhm_dfs_en = %d\n",(uint)*(byte *)(param_1 + 0x258f));
                        uVar2 = uVar2 + iVar1;
                        if (uVar2 < uVar3) {
                          iVar1 = snprintf((char *)(param_4 + uVar2),uVar3 - uVar2,
                                           "{10} det_jar3_en = %d\n",
                                           (uint)*(byte *)(param_1 + 0x16d5));
                          uVar2 = uVar2 + iVar1;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  else {
    sscanf((char *)(param_2 + 0x10),"%d",&local_40);
    sscanf((char *)(param_2 + 0x20),"%d",local_3c);
    sscanf((char *)(param_2 + 0x30),"%d",local_3c + 1);
    sscanf((char *)(param_2 + 0x40),"%d",local_3c + 2);
    sscanf((char *)(param_2 + 0x50),"%d",local_3c + 3);
    if (local_40 == 0) {
      *(bool *)(param_1 + 0x16cf) = local_3c[0] != 0;
      if (uVar2 < uVar3) {
        iVar1 = snprintf((char *)(param_4 + uVar2),uVar3 - uVar2,"dbg_mode = %d\n",
                         (uint)(local_3c[0] != 0));
        uVar2 = uVar2 + iVar1;
      }
    }
    else if (local_40 == 1) {
      *(bool *)(param_1 + 0x16d0) = local_3c[0] != 0;
      if (uVar2 < uVar3) {
        iVar1 = snprintf((char *)(param_4 + uVar2),uVar3 - uVar2,"sw_trigger_mode = %d\n",
                         (uint)(local_3c[0] != 0));
        uVar2 = uVar2 + iVar1;
      }
    }
    else if (local_40 == 2) {
      *(bool *)(param_1 + 0x16ce) = local_3c[0] != 0;
      if (uVar2 < uVar3) {
        iVar1 = snprintf((char *)(param_4 + uVar2),uVar3 - uVar2,"force_TP_mode = %d\n",
                         (uint)(local_3c[0] != 0));
        uVar2 = uVar2 + iVar1;
      }
    }
    else if (local_40 == 3) {
      *(bool *)(param_1 + 0x16d1) = local_3c[0] != 0;
      if (uVar2 < uVar3) {
        iVar1 = snprintf((char *)(param_4 + uVar2),uVar3 - uVar2,"det_print = %d\n",
                         (uint)(local_3c[0] != 0));
        uVar2 = uVar2 + iVar1;
      }
    }
    else if (local_40 == 4) {
      *(bool *)(param_1 + 0x16d2) = local_3c[0] != 0;
      if (uVar2 < uVar3) {
        iVar1 = snprintf((char *)(param_4 + uVar2),uVar3 - uVar2,"det_print2 = %d\n",
                         (uint)(local_3c[0] != 0));
        uVar2 = uVar2 + iVar1;
      }
    }
    else if (local_40 == 5) {
      *(bool *)(param_1 + 0x16d3) = local_3c[0] != 0;
      if (uVar2 < uVar3) {
        iVar1 = snprintf((char *)(param_4 + uVar2),uVar3 - uVar2,"det_print_sw = %d\n",
                         (uint)(local_3c[0] != 0));
        uVar2 = uVar2 + iVar1;
      }
    }
    else if (local_40 == 6) {
      *(bool *)(param_1 + 0x16d7) = local_3c[0] != 0;
      if (uVar2 < uVar3) {
        iVar1 = snprintf((char *)(param_4 + uVar2),uVar3 - uVar2,"print_hist_rpt = %d\n",
                         (uint)(local_3c[0] != 0));
        uVar2 = uVar2 + iVar1;
      }
    }
    else if (local_40 == 7) {
      *(bool *)(param_1 + 0x16d8) = local_3c[0] != 0;
      if (uVar2 < uVar3) {
        iVar1 = snprintf((char *)(param_4 + uVar2),uVar3 - uVar2,"hist_cond_on = %d\n",
                         (uint)(local_3c[0] != 0));
        uVar2 = uVar2 + iVar1;
      }
    }
    else if (local_40 == 8) {
      *(bool *)(param_1 + 0x16d4) = local_3c[0] != 0;
      if (uVar2 < uVar3) {
        iVar1 = snprintf((char *)(param_4 + uVar2),uVar3 - uVar2,"det_print_jar3 = %d\n",
                         (uint)(local_3c[0] != 0));
        uVar2 = uVar2 + iVar1;
      }
    }
    else if (local_40 == 9) {
      *(bool *)(param_1 + 0x258f) = local_3c[0] != 0;
      if (uVar2 < uVar3) {
        iVar1 = snprintf((char *)(param_4 + uVar2),uVar3 - uVar2,"nhm_dfs_en = %d\n",
                         (uint)(local_3c[0] != 0));
        uVar2 = uVar2 + iVar1;
      }
    }
    else if (local_40 == 10) {
      *(bool *)(param_1 + 0x16d5) = local_3c[0] != 0;
      if (uVar2 < uVar3) {
        iVar1 = snprintf((char *)(param_4 + uVar2),uVar3 - uVar2,"det_jar3_en = %d\n",
                         (uint)(local_3c[0] != 0));
        uVar2 = uVar2 + iVar1;
      }
    }
  }
  *param_3 = uVar2;
  *param_5 = uVar3;
  return;
}
