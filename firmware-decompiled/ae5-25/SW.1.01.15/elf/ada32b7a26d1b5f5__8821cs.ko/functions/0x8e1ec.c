// 功能：实现 rtw_mp_thermal：处理相关业务逻辑；调用 CARRY4、arm_copy_from_user、__memzero、strcmp、efuse_GetavailableSize，使用字符串 "write"，并访问全局量 LAB_0008e40e，根据条件分支处理。
// 名称：rtw_mp_thermal
// 地址：0x8e1ec
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_mp_thermal(int param_1,undefined4 param_2,uint *param_3,char *param_4)

{
  int iVar1;
  size_t sVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  short sVar7;
  int iVar8;
  short *psVar9;
  int iVar10;
  uint local_48 [3];
  uint *local_3c;
  uint local_38;
  short local_34;
  short asStack_32 [3];
  uint local_2c [2];

  local_2c[0] = 0;
  asStack_32[1] = 0;
  asStack_32[2] = 0;
  iVar8 = *(int *)(param_1 + 0x480);
  iVar10 = *(int *)(iVar8 + 0x4558);
  local_38 = 0;
  local_34 = 0xba;
  asStack_32[0] = 0;
  uVar3 = *param_3;
  uVar5 = (uint)(ushort)param_3[1];
  uVar4 = *(uint *)(((uint)local_48 & 0xffffe000) + 8);
  if (!CARRY4(uVar3,uVar5) && uVar3 + uVar5 <= uVar4) {
    uVar4 = 0;
  }
  local_3c = param_3;
  if (uVar4 == 0) {
    uVar3 = arm_copy_from_user(param_4,uVar3,uVar5);
  }
  else {
    uVar3 = uVar5;
  }
  if (uVar3 != 0) {
    __memzero(param_4 + (uVar5 - uVar3),uVar3);
    return 0xfffffff2;
  }
  iVar1 = strcmp(param_4,"write");
  if (iVar1 == 0) {
    uVar3 = efuse_GetavailableSize(iVar8);
    if (rtw_drv_log_level < 4) {
      if (uVar3 < 2) {
        return 0xfffffff2;
      }
    }
    else {
      printk("%s%sRTW: [eFuse available raw size]= %d bytes\n",&_LC1,&_LC1,uVar3);
      if (uVar3 < 2) {
        if (rtw_drv_log_level < 4) {
          return 0xfffffff2;
        }
        printk("%s%sRTW: no available efuse!\n",&_LC1,&_LC1);
        return 0xfffffff2;
      }
    }
    if (*(char *)(iVar10 + 0x1040e) != '\0') {
      GetThermalMeter(iVar8,0,local_2c);
      sVar7 = 0xba;
      uVar3 = 0;
      puVar6 = local_2c;
      psVar9 = asStack_32;
      do {
        if ((char)*puVar6 == '\0') break;
        iVar1 = rtw_efuse_map_write(iVar8,sVar7,1);
        if (iVar1 == 0) {
          if (rtw_drv_log_level < 4) {
            return 0xfffffff2;
          }
          local_48[0] = (uint)*(byte *)((int)local_2c + uVar3);
          printk("%s%sRTW: Error efuse write thermal addr 0x%x ,val = 0x%x\n",&_LC1,&_LC1,sVar7);
          return 0xfffffff2;
        }
        uVar3 = uVar3 + 1;
        if ((int)(uint)*(byte *)(iVar10 + 0x1040e) <= (int)uVar3) goto LAB_0008e40e;
        GetThermalMeter(iVar8,uVar3 & 0xff,(uint *)((int)puVar6 + 1));
        sVar7 = *psVar9;
        puVar6 = (uint *)((int)puVar6 + 1);
        psVar9 = psVar9 + 1;
      } while (sVar7 != 0);
      if (rtw_drv_log_level < 4) {
        return 0xfffffff2;
      }
      printk("%s%sRTW: Error efuse write thermal Null addr,val \n",&_LC1,&_LC1);
      return 0xfffffff2;
    }
LAB_0008e40e:
    _rtw_memset(param_4,0,(short)local_3c[1]);
    sprintf(param_4," efuse write ok :%d",local_2c[0] & 0xff);
    goto LAB_0008e2b8;
  }
  uVar3 = sscanf(param_4,"%d",&local_38);
  if ((uVar3 & 0xff) == 0) {
    local_38 = 0;
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: default thermal of path(%d)\n",&_LC1,&_LC1,0);
      goto LAB_0008e446;
    }
    if (*(char *)(iVar10 + 0x1040e) == '\0') {
      return 0xffffffea;
    }
  }
  else {
LAB_0008e446:
    if ((int)(uint)*(byte *)(iVar10 + 0x1040e) <= (int)local_38) {
      return 0xffffffea;
    }
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: read thermal of path(%d)\n",&_LC1,&_LC1);
    }
  }
  GetThermalMeter(iVar8,local_38 & 0xff,local_2c);
  _rtw_memset(param_4,0,(short)local_3c[1]);
  sprintf(param_4,"%d",local_2c[0] & 0xff);
LAB_0008e2b8:
  sVar2 = strlen(param_4);
  *(short *)(local_3c + 1) = (short)sVar2;
  return 0;
}
