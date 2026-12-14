// 功能：实现 rtw_mp_write_reg：设置、写入或发送数据；调用 _rtw_memset、CARRY4、arm_copy_from_user、strpbrk、sscanf，使用字符串 ",.-"，根据条件分支处理，读写参数对象字段。
// 名称：rtw_mp_write_reg
// 地址：0x8bb44
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_mp_write_reg(int param_1,undefined4 param_2,uint *param_3,undefined4 param_4)

{
  char *pcVar1;
  char *pcVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;
  uint local_a8 [2];
  char local_a0 [128];
  uint local_20;
  uint local_1c [2];

  uVar6 = (ushort)param_3[1] + 1;
  if (uVar6 < 0x80) {
    uVar8 = *(undefined4 *)(param_1 + 0x480);
    _rtw_memset(local_a0,0,0x80);
    uVar3 = *param_3;
    uVar7 = (uint)(ushort)param_3[1];
    uVar4 = *(uint *)(((uint)local_a8 & 0xffffe000) + 8);
    uVar5 = uVar3 + uVar7;
    uVar6 = uVar5;
    if (!CARRY4(uVar3,uVar7)) {
      uVar6 = (uVar5 - uVar4) - 1;
    }
    if (!CARRY4(uVar3,uVar7) && uVar5 <= uVar4) {
      uVar4 = 0;
    }
    uVar5 = uVar7;
    if (uVar4 == 0) {
      uVar5 = arm_copy_from_user(local_a0,uVar3,uVar7,uVar6);
    }
    if (uVar5 == 0) {
      local_a0[(ushort)param_3[1]] = '\0';
      _rtw_memset(param_4);
      pcVar1 = strpbrk(local_a0," ,.-");
      if (pcVar1 == (char *)0x0) {
        uVar8 = 0xffffffea;
      }
      else {
        *pcVar1 = '\0';
        pcVar2 = strpbrk(pcVar1 + 1," ,.-");
        if (pcVar2 == (char *)0x0) {
          uVar8 = 0xffffffea;
        }
        else {
          *pcVar2 = '\0';
          sscanf(pcVar1 + 1,"%x",local_1c);
          if ((int)(pcVar2 + 1) - (int)local_a0 < (int)(uint)(ushort)param_3[1]) {
            sscanf(pcVar2 + 1,"%x",&local_20);
            if (3 < rtw_drv_log_level) {
              local_a8[0] = local_1c[0];
              printk("%s%sRTW: data=%x,addr=%x\n",&_LC1,&_LC1,local_20);
            }
            if (local_a0[0] == 'd') {
              _rtw_write32(uVar8,local_1c[0],local_20);
              uVar8 = 0;
            }
            else if (local_a0[0] == 'w') {
              if (local_20 < 0x10000) {
                _rtw_write16(uVar8,local_1c[0],local_20 & 0xffff);
                uVar8 = 0;
              }
              else {
                uVar8 = 0xffffffea;
              }
            }
            else if (local_a0[0] == 'b') {
              if (local_20 < 0x100) {
                _rtw_write8(uVar8,local_1c[0],local_20 & 0xff);
                uVar8 = 0;
              }
              else {
                uVar8 = 0xffffffea;
              }
            }
            else {
              uVar8 = 0xffffffea;
            }
          }
          else {
            uVar8 = 0xffffffea;
          }
        }
      }
    }
    else {
      __memzero(local_a0 + (uVar7 - uVar5),uVar5);
      uVar8 = 0xfffffff2;
    }
  }
  else if (rtw_drv_log_level < 2) {
    uVar8 = 0xfffffff2;
  }
  else {
    local_a8[1] = 0x80;
    local_a8[0] = uVar6;
    printk("%s%sRTW: ERROR %s : iw data len(%u) > RTW_IWD_MAX_LEN(%u)",&_LC1,&_LC1,
           "rtw_mp_write_reg");
    uVar8 = 0xfffffff2;
  }
  return uVar8;
}
