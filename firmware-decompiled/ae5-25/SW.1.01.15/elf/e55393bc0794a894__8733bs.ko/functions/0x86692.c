// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 memset、sscanf、printk、strcasecmp、address，使用字符串 "%s %x %x"，并访问全局量 DAT_00122108，根据条件分支处理。
// 名称：FUN_00086692
// 地址：0x86692
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 FUN_00086692(char *param_1,undefined1 *param_2,undefined2 *param_3,undefined2 *param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  uint local_70;
  uint local_6c;
  char local_68 [80];

  local_68[0] = '\0';
  local_68[1] = '\0';
  local_68[2] = '\0';
  local_68[3] = '\0';
  memset(local_68 + 4,0,0x4c);
  uVar1 = sscanf(param_1,"%s %x %x",local_68,&local_6c,&local_70);
  if (uVar1 < 2) {
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: %s: INVALID input!(%s)\n",&_LC1,&_LC1,"btreg_parse_str",param_1);
    }
  }
  else if (param_4 == (undefined2 *)0x0 || 2 < uVar1) {
    uVar1 = 0;
    puVar3 = &DAT_00122108;
    do {
      iVar2 = strcasecmp(local_68,(char *)*puVar3);
      if (iVar2 == 0) {
        if (uVar1 != 5) {
          if (uVar1 == 0) {
            if ((local_6c & 0xffffff80) != 0) {
              if (rtw_drv_log_level < 4) {
                return 0xffffffea;
              }
              printk("%s%sRTW: %s: INVALID address(0x%X) for type %s(%d)!\n",&_LC1,&_LC1,
                     "btreg_parse_str",local_6c,&_LC110,0);
              return 0xffffffea;
            }
          }
          else if (uVar1 == 1) {
            if ((local_6c & 0xfffffe00) != 0) {
              if (rtw_drv_log_level < 4) {
                return 0xffffffea;
              }
              printk("%s%sRTW: %s: INVALID address(0x%X) for type %s(%d)!\n",&_LC1,&_LC1,
                     "btreg_parse_str",local_6c,"modem",1);
              return 0xffffffea;
            }
          }
          else if ((local_6c & 0xfffff000) != 0) {
            if (rtw_drv_log_level < 4) {
              return 0xffffffea;
            }
            printk("%s%sRTW: %s: INVALID address(0x%X) for type %s(%d)!\n",&_LC1,&_LC1,
                   "btreg_parse_str",local_6c,(&DAT_00122108)[uVar1],uVar1);
            return 0xffffffea;
          }
          if (param_4 != (undefined2 *)0x0) {
            if ((local_70 & 0xffff0000) != 0) {
              if (rtw_drv_log_level < 4) {
                return 0xffffffea;
              }
              printk("%s%sRTW: %s: INVALID value(0x%x)!\n",&_LC1,&_LC1,"btreg_parse_str",local_70);
              return 0xffffffea;
            }
            *param_4 = (short)local_70;
          }
          *param_2 = (char)uVar1;
          *param_3 = (short)local_6c;
          return 0;
        }
        break;
      }
      uVar1 = uVar1 + 1 & 0xff;
      puVar3 = puVar3 + 1;
    } while (uVar1 != 5);
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: %s: unknown type(%s)!\n",&_LC1,&_LC1,"btreg_parse_str",local_68);
    }
  }
  else if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: %s: INVALID input!(%s)\n",&_LC1,&_LC1,"btreg_parse_str",param_1);
  }
  return 0xffffffea;
}
