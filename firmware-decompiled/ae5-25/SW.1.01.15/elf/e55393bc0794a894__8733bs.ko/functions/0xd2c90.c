// 功能：实现 phydm_fa_threshold_check：检查条件或比较数据并返回判断结果；调用 printk，使用字符串 "%s%sRTW: [PHYDM] Manual Fix FA_th "，并访问全局量 LAB_000d2d1a，根据条件分支处理。
// 名称：phydm_fa_threshold_check
// 地址：0xd2c90
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_fa_threshold_check(int param_1,int param_2)

{
  char cVar1;

  *(undefined4 *)(param_1 + 0x5efc) = 0x2ee;
  if (*(char *)(param_1 + 0x5ed6) == '\0') {
    if (*(char *)(param_1 + 0x118c) == '\0') {
      if (param_2 == 0) {
        *(undefined4 *)(param_1 + 0x5ef0) = 2000;
        *(undefined4 *)(param_1 + 0x5ef4) = 4000;
        *(undefined4 *)(param_1 + 0x5ef8) = 5000;
      }
      else {
        *(undefined4 *)(param_1 + 0x5ef0) = 0xfa;
        *(undefined4 *)(param_1 + 0x5ef4) = 1000;
        *(undefined4 *)(param_1 + 0x5ef8) = 2000;
      }
    }
    else if (*(byte *)(param_1 + 0x1191) < 0x14) {
      *(undefined4 *)(param_1 + 0x5ef0) = 500;
      *(undefined4 *)(param_1 + 0x5ef4) = 0x2ee;
      *(undefined4 *)(param_1 + 0x5ef8) = 1000;
    }
    else if (*(uint *)(param_1 + 0x1200) < *(uint *)(param_1 + 0x1204) >> 2 &&
             *(uint *)(param_1 + 0x1204) - 2 < 8) {
      *(undefined4 *)(param_1 + 0x5ef0) = 0x7d;
      *(undefined4 *)(param_1 + 0x5ef4) = 0xfa;
      *(undefined4 *)(param_1 + 0x5ef8) = 500;
    }
    else {
      *(undefined4 *)(param_1 + 0x5ef0) = 0xfa;
      *(undefined4 *)(param_1 + 0x5ef4) = 500;
      *(undefined4 *)(param_1 + 0x5ef8) = 0x2ee;
    }
LAB_000d2d1a:
    if (2 < (byte)(*(char *)(param_1 + 0x5f00) - 1U)) goto LAB_000d2d5e;
  }
  else {
    if ((*(uint *)(param_1 + 0x28) & 1) == 0) {
      cVar1 = *(char *)(param_1 + 0x5f00);
    }
    else {
      if (3 < rtw_drv_log_level) {
        printk("%s%sRTW: [PHYDM] Manual Fix FA_th\n",&_LC0,&_LC0);
        goto LAB_000d2d1a;
      }
      cVar1 = *(char *)(param_1 + 0x5f00);
    }
    if (2 < (byte)(cVar1 - 1U)) {
      return;
    }
  }
  *(int *)(param_1 + 0x5ef0) = *(int *)(param_1 + 0x5ef0) * 0xc;
  *(int *)(param_1 + 0x5ef4) = *(int *)(param_1 + 0x5ef4) * 0xc;
  *(int *)(param_1 + 0x5ef8) = *(int *)(param_1 + 0x5ef8) * 0xc;
  *(int *)(param_1 + 0x5efc) = *(int *)(param_1 + 0x5efc) * 0xc;
LAB_000d2d5e:
  if (((*(uint *)(param_1 + 0x28) & 1) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] FA_th={%d,%d,%d}\n",&_LC0,&_LC0,*(undefined4 *)(param_1 + 0x5ef0),
           *(undefined4 *)(param_1 + 0x5ef4),*(undefined4 *)(param_1 + 0x5ef8));
  }
  return;
}
