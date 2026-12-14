// 功能：实现 phydm_dig_recorder：处理相关业务逻辑；调用 printk、phydm_dig_recorder_reset，使用字符串 "%s%sRTW: [PHYDM] %s ======> "，根据条件分支处理，读写参数对象字段。
// 名称：phydm_dig_recorder
// 地址：0xd5500
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void phydm_dig_recorder(int param_1,uint param_2,undefined4 param_3)

{
  byte bVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  uint uVar4;

  if (*(char *)(param_1 + 0x13c) == '\0') {
    return;
  }
  if (((*(uint *)(param_1 + 0x28) & 1) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] %s ======>\n",&_LC0,&_LC0,"phydm_dig_recorder");
  }
  if (*(char *)(param_1 + 0x13e) == '\0') {
    if ((param_2 & 1) != 0) {
      param_2 = param_2 - 1 & 0xff;
    }
    bVar1 = *(byte *)(param_1 + 0x3d2d);
    *(char *)(param_1 + 0x3d2c) = bVar1 < param_2 | *(char *)(param_1 + 0x3d2c) << 1;
    uVar2 = *(undefined1 *)(param_1 + 0x3d2f);
    *(undefined1 *)(param_1 + 0x3d30) = uVar2;
    uVar3 = *(undefined1 *)(param_1 + 0x3d2e);
    *(undefined1 *)(param_1 + 0x3d2f) = uVar3;
    *(byte *)(param_1 + 0x3d2e) = bVar1;
    *(char *)(param_1 + 0x3d2d) = (char)param_2;
    *(undefined4 *)(param_1 + 0x3d40) = *(undefined4 *)(param_1 + 0x3d3c);
    *(undefined4 *)(param_1 + 0x3d3c) = *(undefined4 *)(param_1 + 0x3d38);
    *(undefined4 *)(param_1 + 0x3d38) = *(undefined4 *)(param_1 + 0x3d34);
    *(undefined4 *)(param_1 + 0x3d34) = param_3;
    if (((((*(uint *)(param_1 + 0x28) & 1) != 0) && (3 < rtw_drv_log_level)) &&
        (printk("%s%sRTW: [PHYDM] igi_history[3:0] = {0x%x, 0x%x, 0x%x, 0x%x}\n",&_LC0,&_LC0,uVar2,
                uVar3,(uint)bVar1,param_2), (*(uint *)(param_1 + 0x28) & 1) != 0)) &&
       (((3 < rtw_drv_log_level &&
         (printk("%s%sRTW: [PHYDM] fa_history[3:0] = {%d, %d, %d, %d}\n",&_LC0,&_LC0,
                 *(undefined4 *)(param_1 + 0x3d40),*(undefined4 *)(param_1 + 0x3d3c),
                 *(undefined4 *)(param_1 + 0x3d38),*(undefined4 *)(param_1 + 0x3d34)),
         (*(uint *)(param_1 + 0x28) & 1) != 0)) && (3 < rtw_drv_log_level)))) {
      uVar4 = (uint)*(byte *)(param_1 + 0x3d2c);
      printk("%s%sRTW: [PHYDM] igi_bitmap = {%d, %d, %d, %d} = 0x%x\n",&_LC0,&_LC0,
             (uVar4 & 0xf) >> 3,(uVar4 & 7) >> 2,(uVar4 & 3) >> 1,uVar4 & 1,uVar4);
    }
  }
  else {
    phydm_dig_recorder_reset(param_1);
    *(char *)(param_1 + 0x3d2d) = (char)param_2;
    *(undefined4 *)(param_1 + 0x3d34) = param_3;
  }
  return;
}
