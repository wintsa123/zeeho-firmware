// 功能：实现 phydm_ra_offline：处理相关业务逻辑；调用 printk、odm_memory_set、phydm_ra_h2c，使用字符串 "%s%sRTW: [PHYDM] [Warning] %s invalid STA "，根据条件分支处理，读写参数对象字段。
// 名称：phydm_ra_offline
// 地址：0xd7570
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_ra_offline(int param_1,int param_2)

{
  code *pcVar1;
  ushort *puVar2;

  puVar2 = *(ushort **)(param_1 + (param_2 + 0x4b0) * 4);
  if ((puVar2 == (ushort *)0x0) || ((*puVar2 & 1) == 0)) {
    if (((*(uint *)(param_1 + 0x28) & 0x200) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [PHYDM] [Warning] %s invalid STA\n",&_LC8,&_LC8,"phydm_ra_offline");
    }
  }
  else {
    if (((((*(uint *)(param_1 + 0x28) & 0x200) != 0) && (3 < rtw_drv_log_level)) &&
        (printk("%s%sRTW: [PHYDM] %s ======>\n",&_LC8,&_LC8,"phydm_ra_offline"),
        (*(uint *)(param_1 + 0x28) & 0x200) != 0)) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [PHYDM] MACID=%d\n",&_LC8,&_LC8,(char)puVar2[4]);
    }
    odm_memory_set(param_1,puVar2 + 0x14,0,0x20);
    *(byte *)(puVar2 + 0x15) = (byte)puVar2[0x15] | 0x30;
    pcVar1 = *(code **)(param_1 + 0x5fec);
    if (pcVar1 != (code *)0x0) {
      (*pcVar1)(param_1,(char)puVar2[4],puVar2,pcVar1,0,0);
    }
    if (*(int *)(param_1 + 0x50) != 1) {
      phydm_ra_h2c(param_1,(char)puVar2[4],1,1,0,0,0,0);
    }
  }
  return;
}
