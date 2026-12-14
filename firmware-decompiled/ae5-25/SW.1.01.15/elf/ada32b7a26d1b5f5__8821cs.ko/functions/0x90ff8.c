// 功能：实现 rtw_efuse_mask_file：处理相关业务逻辑；调用 _rtw_memset、CARRY4、arm_copy_from_user、strncmp、strlen，使用字符串 "off"，并访问全局量 LAB_00091236，根据条件分支处理。
// 名称：rtw_efuse_mask_file
// 地址：0x90ff8
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

int rtw_efuse_mask_file(int param_1,undefined4 param_2,uint *param_3,char *param_4)

{
  char cVar1;
  size_t sVar2;
  char *pcVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined1 *puVar8;
  byte *pbVar10;
  byte *pbVar9;
  char *local_48;
  undefined4 local_44;
  int local_3c;
  int local_38;
  char *local_34;
  undefined1 local_2d;
  char *local_2c [2];

  local_38 = *(int *)(param_1 + 0x480);
  _rtw_memset(maskfileBuffer,0,0x40);
  uVar5 = *param_3;
  uVar7 = (uint)(ushort)param_3[1];
  uVar6 = *(uint *)(((uint)&local_48 & 0xffffe000) + 8);
  if (!CARRY4(uVar5,uVar7) && uVar5 + uVar7 <= uVar6) {
    uVar6 = 0;
  }
  if (uVar6 == 0) {
    uVar5 = arm_copy_from_user(param_4,uVar5,uVar7);
  }
  else {
    uVar5 = uVar7;
  }
  if (uVar5 == 0) {
    param_4[(ushort)param_3[1]] = '\0';
    local_3c = strncmp(param_4,"off",3);
    if ((local_3c == 0) && (sVar2 = strlen(param_4), sVar2 < 4)) {
      *(undefined1 *)(local_38 + 0x2fa8) = 1;
      builtin_strncpy(param_4,"Turn off Efuse Mask\n",0x15);
      sVar2 = strlen(param_4);
      *(short *)(param_3 + 1) = (short)sVar2;
    }
    else {
      local_3c = strncmp(param_4,"on",2);
      if ((local_3c == 0) && (sVar2 = strlen(param_4), sVar2 < 3)) {
        *(undefined1 *)(local_38 + 0x2fa8) = 0;
        builtin_strncpy(param_4,"Turn on Efuse Mask\n",0x14);
        sVar2 = strlen(param_4);
        *(short *)(param_3 + 1) = (short)sVar2;
      }
      else {
        local_3c = strncmp(param_4,"data,",5);
        if (local_3c == 0) {
          local_2c[0] = param_4;
          pcVar3 = strsep(local_2c,",");
          if ((pcVar3 == (char *)0x0) || (*pcVar3 == '\0')) {
            if (rtw_drv_log_level < 4) {
              local_3c = -0xe;
            }
            else {
              printk("%s%sRTW: %s: parameter error(no cmd)!\n",&_LC1,&_LC1,"rtw_efuse_mask_file");
              local_3c = -0xe;
            }
          }
          else {
            uVar5 = 0;
            local_34 = "%hhx";
            puVar8 = maskfileBuffer;
            do {
              pcVar3 = strsep(local_2c,":");
              if ((pcVar3 == (char *)0x0) || (cVar1 = *pcVar3, cVar1 == '\0')) {
                sVar2 = strlen(param_4);
                _rtw_memset(param_4,0,sVar2);
                if (uVar5 != 0) goto LAB_00091236;
                goto LAB_0009125e;
              }
              sVar2 = strlen(pcVar3);
              if ((((sVar2 != 2) || (iVar4 = IsHexDigit(cVar1), iVar4 == 0)) ||
                  (iVar4 = IsHexDigit(pcVar3[1]), iVar4 == 0)) ||
                 (iVar4 = sscanf(pcVar3,local_34,&local_2d), iVar4 != 1)) {
                if (rtw_drv_log_level < 4) {
                  return -0xe;
                }
                printk("%s%sRTW: %s: invalid 8-bit hex! input format: data,01:23:45:67:89:ab:cd:ef...\n"
                       ,&_LC1,&_LC1,"rtw_efuse_mask_file");
                return -0xe;
              }
              uVar5 = uVar5 + 1 & 0xff;
              *puVar8 = local_2d;
              puVar8 = puVar8 + 1;
            } while (uVar5 != 0x40);
            sVar2 = strlen(param_4);
            _rtw_memset(param_4,0,sVar2);
LAB_00091236:
            pbVar10 = maskfileBuffer;
            do {
              pbVar9 = pbVar10 + 1;
              sprintf(local_2c[0],"%02x:",(uint)*pbVar10);
              local_2c[0] = local_2c[0] + 3;
              pbVar10 = pbVar9;
            } while (pbVar9 != maskfileBuffer + (uVar5 - 1 & 0xff) + 1);
LAB_0009125e:
            *(undefined1 *)(local_38 + 0x2fa9) = 1;
            sprintf(local_2c[0],"\nLoad Efuse Mask data %d hex ok\n",uVar5);
            sVar2 = strlen(param_4);
            *(short *)(param_3 + 1) = (short)sVar2;
          }
        }
        else {
          iVar4 = rtw_is_file_readable(param_4);
          if (iVar4 == 1) {
            if (3 < rtw_drv_log_level) {
              local_44 = 0x40;
              local_48 = param_4;
              printk("%s%sRTW: %s do rtw_efuse_mask_file_read = %s! ,sizeof maskfileBuffer %zu\n",
                     &_LC1,&_LC1,"rtw_efuse_mask_file");
            }
            iVar4 = rtw_efuse_file_read(local_38,param_4,maskfileBuffer,0x40);
            if (iVar4 == 1) {
              *(undefined1 *)(local_38 + 0x2fa9) = 1;
              builtin_strncpy(param_4,"efuse mask file read OK\n",0x19);
            }
            else {
              *(undefined1 *)(local_38 + 0x2fa9) = 0;
              builtin_strncpy(param_4,"read efuse mask file FAIL\n",0x1b);
              if (3 < rtw_drv_log_level) {
                printk("%s%sRTW: %s rtw_efuse_file_read mask fail!\n",&_LC1,&_LC1,
                       "rtw_efuse_mask_file");
              }
            }
          }
          else {
            *(undefined1 *)(local_38 + 0x2fa9) = 0;
            builtin_strncpy(param_4,"efuse mask file readable FAIL\n",0x1f);
            if (3 < rtw_drv_log_level) {
              printk("%s%sRTW: %s rtw_is_file_readable fail!\n",&_LC1,&_LC1,"rtw_efuse_mask_file");
            }
          }
          sVar2 = strlen(param_4);
          *(short *)(param_3 + 1) = (short)sVar2;
          local_3c = 0;
        }
      }
    }
  }
  else {
    __memzero(param_4 + (uVar7 - uVar5),uVar5);
    local_3c = -0xe;
  }
  return local_3c;
}
