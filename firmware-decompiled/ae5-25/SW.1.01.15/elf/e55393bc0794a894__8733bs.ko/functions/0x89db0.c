// 功能：实现 rtw_mp_read_rf：查询、读取或获取所需数据；调用 _rtw_memset、CARRY4、arm_copy_from_user、sscanf、read_rfreg，使用字符串 "%d,%x"，根据条件分支处理，包含循环遍历。
// 名称：rtw_mp_read_rf
// 地址：0x89db0
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_mp_read_rf(int param_1,undefined4 param_2,uint *param_3,char *param_4)

{
  undefined4 uVar1;
  size_t sVar2;
  char *pcVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  char *pcVar7;
  int iVar8;
  uint uVar9;
  char *__s;
  uint local_e8 [3];
  undefined4 local_dc;
  uint local_d8;
  uint local_d4;
  char local_d0 [20];
  char acStack_bc [20];
  char acStack_a8 [132];

  local_e8[0] = (uint)(ushort)param_3[1];
  if (local_e8[0] < 0x80) {
    iVar8 = *(int *)(param_1 + 0x480);
    iVar6 = *(int *)(iVar8 + 0x44f0);
    _rtw_memset(acStack_a8,0);
    uVar4 = *param_3;
    uVar9 = (uint)(ushort)param_3[1];
    uVar5 = *(uint *)(((uint)local_e8 & 0xffffe000) + 8);
    if (!CARRY4(uVar4,uVar9) && uVar4 + uVar9 <= uVar5) {
      uVar5 = 0;
    }
    if (uVar5 == 0) {
      uVar4 = arm_copy_from_user(acStack_a8,uVar4,uVar9);
    }
    else {
      uVar4 = uVar9;
    }
    if (uVar4 == 0) {
      uVar4 = sscanf(acStack_a8,"%d,%x",(int *)&local_d4,&local_d8);
      if (uVar4 < 2) {
        uVar1 = 0xffffffea;
      }
      else if (local_d4 < *(byte *)(iVar6 + 0x123e6)) {
        if (local_d8 < 0x5000) {
          _rtw_memset(param_4,0,(short)param_3[1]);
          uVar1 = read_rfreg(iVar8,local_d4 & 0xff,local_d8);
          sprintf(acStack_bc,"%08x",uVar1);
          uVar4 = 0;
          iVar6 = 0;
          pcVar7 = acStack_bc;
          do {
            if ((uVar4 & 1) == 0) {
              local_d0[iVar6] = ' ';
              iVar6 = iVar6 + 1;
            }
            local_d0[iVar6] = *pcVar7;
            iVar6 = iVar6 + 1;
            uVar4 = uVar4 + 1;
            sVar2 = strlen(acStack_bc);
            pcVar7 = pcVar7 + 1;
          } while (uVar4 <= sVar2);
          if (3 < rtw_drv_log_level) {
            printk("%s%sRTW: pch=%s",&_LC1,&_LC1,local_d0);
          }
          if (local_d0[0] != '\0') {
            __s = local_d0;
            pcVar7 = param_4;
            do {
              pcVar3 = strchr(__s,0x20);
              if ((pcVar3 == (char *)0x0) || (__s = pcVar3 + 1, pcVar3[1] == '\0')) break;
              sscanf(__s,"%x",&local_dc);
              iVar6 = sprintf(pcVar7," %d",local_dc);
              pcVar7 = pcVar7 + iVar6;
            } while (pcVar3[1] != '\0');
          }
          sVar2 = strlen(param_4);
          *(short *)(param_3 + 1) = (short)sVar2;
          uVar1 = 0;
        }
        else {
          uVar1 = 0xffffffea;
        }
      }
      else {
        uVar1 = 0xffffffea;
      }
    }
    else {
      __memzero(acStack_a8 + (uVar9 - uVar4),uVar4);
      uVar1 = 0xfffffff2;
    }
  }
  else if (rtw_drv_log_level < 2) {
    uVar1 = 0xfffffff2;
  }
  else {
    local_e8[1] = 0x80;
    printk("%s%sRTW: ERROR %s : iw data len(%u) > RTW_IWD_MAX_LEN(%u)",&_LC1,&_LC1,"rtw_mp_read_rf")
    ;
    uVar1 = 0xfffffff2;
  }
  return uVar1;
}
