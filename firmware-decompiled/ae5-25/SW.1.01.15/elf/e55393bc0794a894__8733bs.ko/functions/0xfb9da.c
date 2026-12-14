// 功能：实现 phydm_get_thermal_trim_offset_8733b：查询、读取或获取所需数据；调用 odm_efuse_one_byte_read、printk，使用字符串 "%s%sRTW: [RF] [kfree] 8733B thermal trim flag…"，根据条件分支处理，读写参数对象字段。
// 名称：phydm_get_thermal_trim_offset_8733b
// 地址：0xfb9da
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_get_thermal_trim_offset_8733b(int param_1)

{
  char cVar1;
  uint uVar2;
  byte local_11 [5];

  local_11[0] = 0xff;
  odm_efuse_one_byte_read(param_1,0x1ef,local_11,0);
  if (local_11[0] != 0xff) {
    uVar2 = local_11[0] & 0x1f;
    cVar1 = (char)(uVar2 >> 1);
    if ((local_11[0] & 1) == 0) {
      cVar1 = -cVar1;
    }
    *(char *)(param_1 + 0x6293) = cVar1;
    *(byte *)(param_1 + 0x6220) = *(byte *)(param_1 + 0x6220) | 2;
    local_11[0] = (byte)uVar2;
  }
  if (((((*(uint *)(param_1 + 0x27c8) & 0x20000000) != 0) && (3 < rtw_drv_log_level)) &&
      (printk("%s%sRTW: [RF] [kfree] 8733B thermal trim flag:0x%02x\n",&_LC1,&_LC1,
              *(undefined1 *)(param_1 + 0x6220)), (*(byte *)(param_1 + 0x6220) & 2) != 0)) &&
     (((*(uint *)(param_1 + 0x27c8) & 0x20000000) != 0 && (3 < rtw_drv_log_level)))) {
    printk("%s%sRTW: [RF] [kfree] 8733B thermal:%d\n",&_LC1,&_LC1,(int)*(char *)(param_1 + 0x6293));
  }
  return;
}
