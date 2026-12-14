// 功能：实现 phydm_set_crystal_cap：设置、写入或发送数据；调用 phydm_set_crystal_cap_reg、printk，使用字符串 "%s%sRTW: [PHYDM] Set fail "，根据条件分支处理，读写参数对象字段。
// 名称：phydm_set_crystal_cap
// 地址：0xd938e
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_set_crystal_cap(int param_1,uint param_2)

{
  int iVar1;

  if (*(byte *)(param_1 + 0x60ce) == param_2) {
    return;
  }
  iVar1 = phydm_set_crystal_cap_reg();
  if (iVar1 == 0) {
    if (((*(uint *)(param_1 + 0x28) & 0x4000) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [PHYDM] Set fail\n",&_LC0,&_LC0);
    }
  }
  else if (((*(uint *)(param_1 + 0x28) & 0x4000) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] Set crystal_cap = 0x%x\n",&_LC0,&_LC0,*(undefined1 *)(param_1 + 0x60ce)
          );
  }
  return;
}
