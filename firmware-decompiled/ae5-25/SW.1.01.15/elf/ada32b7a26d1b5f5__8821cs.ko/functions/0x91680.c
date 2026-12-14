// 功能：实现 rtw_bt_efuse_file_map：处理相关业务逻辑；调用 CARRY4、arm_copy_from_user、_rtw_memset、rtw_is_file_readable、printk，使用字符串 "%s%sRTW: %s do rtw_efuse_mask_file_read = %s!…"，根据条件分支处理，读写参数对象字段。
// 名称：rtw_bt_efuse_file_map
// 地址：0x91680
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_bt_efuse_file_map(int param_1,undefined4 param_2,uint *param_3,char *param_4)

{
  int iVar1;
  size_t sVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  char *local_20 [2];

  iVar7 = *(int *)(param_1 + 0x480);
  iVar6 = *(int *)(iVar7 + 0x4558);
  uVar4 = *param_3;
  uVar8 = (uint)(ushort)param_3[1];
  uVar5 = *(uint *)(((uint)local_20 & 0xffffe000) + 8);
  if (!CARRY4(uVar4,uVar8) && uVar4 + uVar8 <= uVar5) {
    uVar5 = 0;
  }
  if (uVar5 == 0) {
    uVar4 = arm_copy_from_user(param_4,uVar4,uVar8);
  }
  else {
    uVar4 = uVar8;
  }
  if (uVar4 == 0) {
    iVar6 = iVar6 + 0x37ac;
    _rtw_memset(iVar6,0xff,0x400);
    iVar1 = rtw_is_file_readable(param_4);
    if (iVar1 == 1) {
      if (3 < rtw_drv_log_level) {
        local_20[0] = param_4;
        printk("%s%sRTW: %s do rtw_efuse_mask_file_read = %s!\n",&_LC1,&_LC1,"rtw_bt_efuse_file_map"
              );
      }
      iVar6 = rtw_efuse_file_read(iVar7,param_4,iVar6,0x400);
      if (iVar6 == 1) {
        *(undefined1 *)(iVar7 + 0x360d) = 1;
        builtin_strncpy(param_4,"BT efuse file file_read OK\n",0x1c);
      }
      else {
        *(undefined1 *)(iVar7 + 0x360d) = 0;
        builtin_strncpy(param_4,"BT efuse file file_read FAIL\n",0x1e);
      }
    }
    else {
      builtin_strncpy(param_4,"BT efuse file readable FAIL\n",0x1d);
      if (3 < rtw_drv_log_level) {
        printk("%s%sRTW: %s rtw_is_file_readable fail!\n",&_LC1,&_LC1,"rtw_bt_efuse_file_map");
      }
    }
    sVar2 = strlen(param_4);
    *(short *)(param_3 + 1) = (short)sVar2;
    uVar3 = 0;
  }
  else {
    __memzero(param_4 + (uVar8 - uVar4),uVar4);
    uVar3 = 0xfffffff2;
  }
  return uVar3;
}
