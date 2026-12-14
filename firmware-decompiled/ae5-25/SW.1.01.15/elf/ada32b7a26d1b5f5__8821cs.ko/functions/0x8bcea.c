// 功能：实现 rtw_mp_read_reg：查询、读取或获取所需数据；调用 _rtw_memset、CARRY4、arm_copy_from_user、strpbrk、sscanf，使用字符串 ",.-"，根据条件分支处理，包含循环遍历。
// 名称：rtw_mp_read_reg
// 地址：0x8bcea
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

int rtw_mp_read_reg(int param_1,undefined4 param_2,uint *param_3,char *param_4)

{
  char *pcVar1;
  size_t sVar2;
  char *pcVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  int iVar9;
  char *pcVar10;
  uint local_e8 [3];
  char *local_dc;
  undefined4 local_d8;
  uint local_d4;
  char local_d0 [20];
  char acStack_bc [20];
  char local_a8 [132];

  local_d4 = 0;
  local_d8 = 0;
  local_e8[0] = (ushort)param_3[1] + 1;
  local_dc = param_4;
  if (local_e8[0] < 0x80) {
    if ((ushort)param_3[1] < 0x81) {
      uVar7 = *(undefined4 *)(param_1 + 0x480);
      _rtw_memset(local_a8,0,0x80);
      uVar4 = *param_3;
      uVar8 = (uint)(ushort)param_3[1];
      uVar5 = *(uint *)(((uint)local_e8 & 0xffffe000) + 8);
      if (!CARRY4(uVar4,uVar8) && uVar4 + uVar8 <= uVar5) {
        uVar5 = 0;
      }
      if (uVar5 == 0) {
        uVar4 = arm_copy_from_user(local_a8,uVar4,uVar8);
      }
      else {
        uVar4 = uVar8;
      }
      if (uVar4 == 0) {
        local_a8[(ushort)param_3[1]] = '\0';
        _rtw_memset(local_dc,0);
        _rtw_memset(acStack_bc,0,0x14);
        _rtw_memset(local_d0,0,0x14);
        pcVar1 = strpbrk(local_a8," ,.-");
        if (pcVar1 == (char *)0x0) {
          iVar6 = -0x16;
        }
        else {
          *pcVar1 = '\0';
          sscanf(pcVar1 + 1,"%x",&local_d4);
          if (local_d4 < 0x5000) {
            iVar6 = 0;
            if (local_a8[0] == 'd') {
              uVar7 = _rtw_read32(uVar7);
              sprintf(acStack_bc,"%08x",uVar7);
              uVar4 = 0;
              iVar9 = 0;
              pcVar1 = acStack_bc;
              do {
                if ((uVar4 & 1) == 0) {
                  local_d0[iVar9] = ' ';
                  iVar9 = iVar9 + 1;
                }
                if (*pcVar1 != '\0') {
                  local_d0[iVar9] = *pcVar1;
                }
                iVar9 = iVar9 + 1;
                uVar4 = uVar4 + 1;
                sVar2 = strlen(acStack_bc);
                pcVar1 = pcVar1 + 1;
              } while (uVar4 <= sVar2);
              if (3 < rtw_drv_log_level) {
                printk("%s%sRTW: pch=%s",&_LC1,&_LC1,local_d0);
              }
              if (local_d0[0] != '\0') {
                pcVar10 = local_d0;
                pcVar1 = local_dc;
                do {
                  pcVar3 = strchr(pcVar10,0x20);
                  if ((pcVar3 == (char *)0x0) || (pcVar10 = pcVar3 + 1, pcVar3[1] == '\0')) break;
                  iVar6 = sscanf(pcVar10,"%x",&local_d8);
                  iVar9 = sprintf(pcVar1," %d",local_d8);
                  pcVar1 = pcVar1 + iVar9;
                } while (pcVar3[1] != '\0');
              }
              sVar2 = strlen(local_dc);
              *(short *)(param_3 + 1) = (short)sVar2;
            }
            else if (local_a8[0] == 'w') {
              uVar4 = _rtw_read16(uVar7);
              sprintf(acStack_bc,"%04x\n",uVar4);
              uVar4 = 0;
              iVar9 = 0;
              pcVar1 = acStack_bc;
              do {
                if ((uVar4 & 1) == 0) {
                  local_d0[iVar9] = ' ';
                  iVar9 = iVar9 + 1;
                }
                if (*pcVar1 != '\0') {
                  local_d0[iVar9] = *pcVar1;
                }
                iVar9 = iVar9 + 1;
                uVar4 = uVar4 + 1;
                sVar2 = strlen(acStack_bc);
                pcVar1 = pcVar1 + 1;
              } while (uVar4 <= sVar2);
              if (3 < rtw_drv_log_level) {
                printk("%s%sRTW: pch=%s",&_LC1,&_LC1,local_d0);
              }
              if (local_d0[0] != '\0') {
                pcVar10 = local_d0;
                pcVar1 = local_dc;
                do {
                  pcVar3 = strchr(pcVar10,0x20);
                  if (((pcVar3 == (char *)0x0) || (4 < (int)pcVar3 - (int)local_d0)) ||
                     (pcVar10 = pcVar3 + 1, pcVar3[1] == '\0')) break;
                  iVar6 = sscanf(pcVar10,"%x",&local_d8);
                  iVar9 = sprintf(pcVar1," %d",local_d8);
                  pcVar1 = pcVar1 + iVar9;
                } while (pcVar3[1] != '\0');
              }
              sVar2 = strlen(local_dc);
              *(short *)(param_3 + 1) = (short)sVar2;
            }
            else if (local_a8[0] == 'b') {
              uVar7 = _rtw_read8(uVar7);
              if (3 < rtw_drv_log_level) {
                printk("%s%sRTW: %x\n",&_LC1,&_LC1,uVar7);
              }
              pcVar1 = local_dc;
              sprintf(local_dc,"%d",uVar7);
              sVar2 = strlen(pcVar1);
              *(short *)(param_3 + 1) = (short)sVar2;
            }
            else {
              *(undefined2 *)(param_3 + 1) = 0;
              iVar6 = -0x16;
            }
          }
          else {
            iVar6 = -0x16;
          }
        }
      }
      else {
        __memzero(local_a8 + (uVar8 - uVar4),uVar4);
        iVar6 = -0xe;
      }
    }
    else {
      iVar6 = -0xe;
    }
  }
  else if (rtw_drv_log_level < 2) {
    iVar6 = -0xe;
  }
  else {
    local_e8[1] = 0x80;
    printk("%s%sRTW: ERROR %s : iw data len(%u) > RTW_IWD_MAX_LEN(%u)",&_LC1,&_LC1,"rtw_mp_read_reg"
          );
    iVar6 = -0xe;
  }
  return iVar6;
}
