// 功能：实现 odm_write_dig：设置、写入或发送数据；调用 printk、phydm_adaptivity、phydm_write_dig_reg，使用字符串 "%s%sRTW: [PHYDM] %s===> "，根据条件分支处理，读写参数对象字段。
// 名称：odm_write_dig
// 地址：0xd32d4
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void odm_write_dig(int param_1,uint param_2)

{
  undefined *puVar1;
  uint uVar2;

  if (((*(uint *)(param_1 + 0x28) & 1) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] %s===>\n",&_LC0,&_LC0,"odm_write_dig");
  }
  if (*(char *)(param_1 + 0x168a) != '\0') {
    uVar2 = (uint)*(byte *)(param_1 + 0x168b);
    if ((((uVar2 < param_2) && (*(char *)(param_1 + 0x118c) != '\0')) &&
        (param_2 = uVar2, (*(uint *)(param_1 + 0x28) & 1) != 0)) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [PHYDM] Force Adaptivity Up-bound=((0x%x))\n",&_LC0,&_LC0,uVar2);
    }
  }
  uVar2 = (uint)*(byte *)(param_1 + 0x5ed7);
  if (uVar2 == param_2) {
    *(undefined1 *)(param_1 + 0x5ed9) = 0;
  }
  else {
    if (**(char **)(param_1 + 0x1154) == '\x01') {
      if ((*(uint *)(param_1 + 0x50) & 0x5f) == 0) {
        if ((param_2 < uVar2) || (*(char *)(param_1 + 0xb1) != '\0')) {
          *(char *)(param_1 + 0x5ed7) = (char)param_2;
          *(undefined1 *)(param_1 + 0x1674) = 1;
          phydm_adaptivity(param_1);
        }
      }
      else if (uVar2 < param_2) {
        *(char *)(param_1 + 0x5ed7) = (char)param_2;
        *(undefined1 *)(param_1 + 0x1674) = 1;
        phydm_adaptivity(param_1);
      }
    }
    *(undefined1 *)(param_1 + 0x1674) = 0;
    phydm_write_dig_reg(param_1,param_2);
  }
  if (((*(uint *)(param_1 + 0x28) & 1) != 0) && (3 < rtw_drv_log_level)) {
    if (*(char *)(param_1 + 0x5ed9) == '\0') {
      puVar1 = &_LC14;
    }
    else {
      puVar1 = &_LC15;
      if (*(char *)(param_1 + 0x5ed9) != '\x01') {
        puVar1 = &_LC16;
      }
    }
    printk("%s%sRTW: [PHYDM] [%s]New_igi=((0x%x))\n\n",&_LC0,&_LC0,puVar1,param_2);
  }
  return;
}
