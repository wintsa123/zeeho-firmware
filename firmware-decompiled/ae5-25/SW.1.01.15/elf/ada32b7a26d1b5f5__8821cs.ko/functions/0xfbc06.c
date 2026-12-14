// 功能：实现 _iqk_fill_iqk_report_8821c：处理相关业务逻辑；调用 odm_write_4byte、odm_set_bb_reg、odm_read_4byte、printk，使用字符串 "%s%sRTW: [RF] [IQK] 0x1be8 = %x "，根据条件分支处理，读写参数对象字段。
// 名称：_iqk_fill_iqk_report_8821c
// 地址：0xfbc06
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void _iqk_fill_iqk_report_8821c(int param_1,int param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  undefined4 uVar4;
  int iVar5;

  iVar5 = param_1 + param_2 * 2;
  bVar1 = *(byte *)(iVar5 + 0x395c);
  bVar2 = *(byte *)(param_2 * 2 + param_1 + 0x3920 + 0x3d);
  bVar3 = *(byte *)(param_1 + 0x3920 + param_2 + 0x1ca);
  odm_write_4byte(param_1,0x1b00,0xf8000008);
  odm_set_bb_reg(param_1,0x1bf0,0xffffff,(uint)bVar1 | (uint)bVar2 << 4 | (bVar3 & 3) << 8);
  odm_write_4byte(param_1,0x1be8,*(undefined4 *)(iVar5 + 0x3af4));
  if (((*(uint *)(param_1 + 0x718) & 2) != 0) && (3 < rtw_drv_log_level)) {
    uVar4 = odm_read_4byte(param_1,0x1be8);
    printk("%s%sRTW: [RF] [IQK] 0x1be8 = %x\n",&_LC9,&_LC9,uVar4);
  }
  return;
}
