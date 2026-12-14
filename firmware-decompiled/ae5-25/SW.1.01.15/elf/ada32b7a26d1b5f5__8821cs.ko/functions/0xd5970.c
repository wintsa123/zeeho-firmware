// 功能：实现 phydm_fa_threshold_check：检查条件或比较数据并返回判断结果；调用 printk，使用字符串 "%s%sRTW: [PHYDM] Manual Fix FA_th "，并访问全局量 LAB_000d59f6，根据条件分支处理。
// 名称：phydm_fa_threshold_check
// 地址：0xd5970
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void phydm_fa_threshold_check(int param_1,int param_2)

{
  char cVar1;

  *(undefined4 *)(param_1 + 0x3d78) = 0x2ee;
  if (*(char *)(param_1 + 0x3d52) == '\0') {
    if (*(char *)(param_1 + 0x13c) == '\0') {
      if (param_2 == 0) {
        *(undefined4 *)(param_1 + 0x3d6c) = 2000;
        *(undefined4 *)(param_1 + 0x3d70) = 4000;
        *(undefined4 *)(param_1 + 0x3d74) = 5000;
      }
      else {
        *(undefined4 *)(param_1 + 0x3d6c) = 0xfa;
        *(undefined4 *)(param_1 + 0x3d70) = 1000;
        *(undefined4 *)(param_1 + 0x3d74) = 2000;
      }
    }
    else if (*(byte *)(param_1 + 0x141) < 0x14) {
      *(undefined4 *)(param_1 + 0x3d6c) = 500;
      *(undefined4 *)(param_1 + 0x3d70) = 0x2ee;
      *(undefined4 *)(param_1 + 0x3d74) = 1000;
    }
    else if (*(uint *)(param_1 + 0x1b0) < *(uint *)(param_1 + 0x1b4) >> 2 &&
             *(uint *)(param_1 + 0x1b4) - 2 < 8) {
      *(undefined4 *)(param_1 + 0x3d6c) = 0x7d;
      *(undefined4 *)(param_1 + 0x3d70) = 0xfa;
      *(undefined4 *)(param_1 + 0x3d74) = 500;
    }
    else {
      *(undefined4 *)(param_1 + 0x3d6c) = 0xfa;
      *(undefined4 *)(param_1 + 0x3d70) = 500;
      *(undefined4 *)(param_1 + 0x3d74) = 0x2ee;
    }
LAB_000d59f6:
    if (2 < (byte)(*(char *)(param_1 + 0x3d7c) - 1U)) goto LAB_000d5a3a;
  }
  else {
    if ((*(uint *)(param_1 + 0x28) & 1) == 0) {
      cVar1 = *(char *)(param_1 + 0x3d7c);
    }
    else {
      if (3 < rtw_drv_log_level) {
        printk("%s%sRTW: [PHYDM] Manual Fix FA_th\n",&_LC0,&_LC0);
        goto LAB_000d59f6;
      }
      cVar1 = *(char *)(param_1 + 0x3d7c);
    }
    if (2 < (byte)(cVar1 - 1U)) {
      return;
    }
  }
  *(int *)(param_1 + 0x3d6c) = *(int *)(param_1 + 0x3d6c) * 0xc;
  *(int *)(param_1 + 0x3d70) = *(int *)(param_1 + 0x3d70) * 0xc;
  *(int *)(param_1 + 0x3d74) = *(int *)(param_1 + 0x3d74) * 0xc;
  *(int *)(param_1 + 0x3d78) = *(int *)(param_1 + 0x3d78) * 0xc;
LAB_000d5a3a:
  if (((*(uint *)(param_1 + 0x28) & 1) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] FA_th={%d,%d,%d}\n",&_LC0,&_LC0,*(undefined4 *)(param_1 + 0x3d6c),
           *(undefined4 *)(param_1 + 0x3d70),*(undefined4 *)(param_1 + 0x3d74));
  }
  return;
}
