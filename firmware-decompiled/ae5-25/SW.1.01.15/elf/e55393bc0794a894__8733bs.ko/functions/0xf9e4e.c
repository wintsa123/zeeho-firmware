// 功能：实现 phydm_get_thermal_trim_offset_8197g：查询、读取或获取所需数据；调用 odm_efuse_one_byte_read、printk，使用字符串 "%s%sRTW: [RF] [kfree] 8197g Efuse thermal S%d…"，根据条件分支处理，包含循环遍历。
// 名称：phydm_get_thermal_trim_offset_8197g
// 地址：0xf9e4e
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_get_thermal_trim_offset_8197g(int param_1)

{
  byte bVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  char *pcVar5;
  byte local_21 [5];

  local_21[0] = 0xff;
  odm_efuse_one_byte_read(param_1,0x50,local_21,0);
  if (local_21[0] != 0) {
    pcVar5 = (char *)(param_1 + 0x6294);
    uVar3 = 0;
    do {
      if ((uVar3 & 0xff) == 0) {
        odm_efuse_one_byte_read(param_1,0x50,local_21,0);
      }
      else if ((uVar3 & 0xff) == 1) {
        odm_efuse_one_byte_read(param_1,0x27,local_21,0);
      }
      if (((*(uint *)(param_1 + 0x27c8) & 0x20000000) != 0) && (3 < rtw_drv_log_level)) {
        printk("%s%sRTW: [RF] [kfree] 8197g Efuse thermal S%d:0x%x\n",&_LC1,&_LC1,uVar3,local_21[0])
        ;
      }
      bVar1 = (byte)(local_21[0] & 0x1f);
      cVar2 = (char)((local_21[0] & 0x1f) >> 1);
      if ((local_21[0] & 1) == 0) {
        cVar2 = -cVar2;
      }
      *pcVar5 = cVar2;
      uVar3 = uVar3 + 1;
      pcVar5 = pcVar5 + 1;
      local_21[0] = bVar1;
    } while (uVar3 != 2);
    *(byte *)(param_1 + 0x6220) = *(byte *)(param_1 + 0x6220) | 2;
  }
  if (((*(uint *)(param_1 + 0x27c8) & 0x20000000) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [RF] [kfree] 8197g thermal trim flag:0x%02x\n",&_LC1,&_LC1,
           *(undefined1 *)(param_1 + 0x6220));
  }
  iVar4 = param_1;
  do {
    if ((((*(byte *)(param_1 + 0x6220) & 2) != 0) &&
        ((*(uint *)(param_1 + 0x27c8) & 0x20000000) != 0)) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [RF] [kfree] 8197g thermal S%d:%d\n",&_LC1,&_LC1,iVar4 - param_1,
             (int)*(char *)(iVar4 + 0x6294));
    }
    iVar4 = iVar4 + 1;
  } while (param_1 + 2 != iVar4);
  return;
}
