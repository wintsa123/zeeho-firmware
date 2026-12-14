// 功能：实现 phydm_modify_RA_PCR_threshold：处理相关业务逻辑；调用 printk，使用字符串 "%s%sRTW: [PHYDM] Set ra_th_offset=(( %s%d )) "，根据条件分支处理，读写参数对象字段。
// 名称：phydm_modify_RA_PCR_threshold
// 地址：0xd8d10
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void phydm_modify_RA_PCR_threshold(int param_1,int param_2,undefined4 param_3)

{
  undefined *puVar1;

  *(char *)(param_1 + 0x3dba) = (char)param_2;
  *(char *)(param_1 + 0x3db9) = (char)param_3;
  if (((*(uint *)(param_1 + 0x28) & 2) != 0) && (3 < rtw_drv_log_level)) {
    puVar1 = &_LC60;
    if (param_2 != 0) {
      puVar1 = &_LC59;
    }
    printk("%s%sRTW: [PHYDM] Set ra_th_offset=(( %s%d ))\n",&_LC8,&_LC8,puVar1,param_3);
  }
  return;
}
