// 功能：实现 halrf_dump_rfk_reg：输出日志或调试信息；调用 memset、snprintf、printk、odm_get_bb_reg、sscanf，使用字符串 "CMD is Unsupported due to IC type!!! "，根据条件分支处理，包含循环遍历。
// 名称：halrf_dump_rfk_reg
// 地址：0xf1dea
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void halrf_dump_rfk_reg(int param_1,int param_2,uint *param_3,int param_4,uint *param_5)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  char *__s;
  uint uVar4;
  uint local_54;
  uint local_50;
  uint local_4c [10];
  char local_23 [3];

  local_23[0] = '-';
  local_23[1] = 'h';
  local_23[2] = 0;
  memset(local_4c,0,0x28);
  local_50 = *param_3;
  local_54 = *param_5;
  if ((*(uint *)(param_1 + 0x50) & 0x33ce0e6) == 0) {
    if (local_50 < local_54) {
      iVar1 = snprintf((char *)(local_50 + param_4),local_54 - local_50,
                       "CMD is Unsupported due to IC type!!!\n");
      local_50 = local_50 + iVar1;
    }
    if (((*(uint *)(param_1 + 0x27c8) & 0x200) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [RF] [RFK] CMD is Unsupported due to IC type!!!\n",&_LC38,&_LC38);
    }
  }
  else if ((((*(char *)(param_1 + 0x27b0) == '\0') && (*(char *)(param_1 + 0x57bc) == '\0')) &&
           (*(char *)(param_1 + 0x1372) == '\0')) &&
          ((*(char *)(param_1 + 0x27b1) == '\0' && (*(char *)(param_1 + 0x27b5) == '\0')))) {
    uVar3 = *(uint *)(param_1 + 0x2784);
    *(uint *)(param_1 + 0x2784) = uVar3 & 0xffffffbf;
    uVar2 = odm_get_bb_reg(param_1,0x1b00,0xffffffff);
    __s = (char *)(param_2 + 0x20);
    if (__s != (char *)0x0) {
      sscanf(__s,"%d",local_4c);
    }
    iVar1 = strcmp(__s,local_23);
    if (iVar1 == 0) {
      if (local_50 < local_54) {
        iVar1 = snprintf((char *)(local_50 + param_4),local_54 - local_50,
                         "dump subpage {0:Page0, 1:Page1, 2:Page2, 3:Page3, 4:all}\n");
        local_50 = local_50 + iVar1;
      }
    }
    else if (local_4c[0] < 5) {
      if (local_4c[0] == 4) {
        uVar4 = 0;
        do {
          _halrf_dump_subpage(param_1,&local_50,param_4,&local_54,uVar4 & 0xff);
          uVar4 = uVar4 + 1;
        } while (uVar4 != 4);
      }
      else {
        _halrf_dump_subpage(param_1,&local_50,param_4,&local_54,local_4c[0] & 0xff);
      }
    }
    else if (local_50 < local_54) {
      iVar1 = snprintf((char *)(local_50 + param_4),local_54 - local_50,"Wrong subpage number!!\n");
      local_50 = local_50 + iVar1;
    }
    odm_set_bb_reg(param_1,0x1b00,0xffffffff,uVar2);
    *(uint *)(param_1 + 0x2784) = uVar3;
    *param_3 = local_50;
    *param_5 = local_54;
  }
  else {
    if (local_50 < local_54) {
      iVar1 = snprintf((char *)(local_50 + param_4),local_54 - local_50,
                       "Bypass CMD due to RFK is doing!!!\n");
      local_50 = local_50 + iVar1;
    }
    if (((*(uint *)(param_1 + 0x27c8) & 0x200) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [RF] [RFK] Bypass CMD due to RFK is doing!!!\n",&_LC38,&_LC38);
    }
  }
  return;
}
