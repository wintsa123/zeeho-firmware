// 功能：实现 phydm_psd_init：初始化、分配或创建对象并建立所需关联；调用 printk、phydm_psd_para_setting，使用字符串 "%s%sRTW: [PHYDM] PSD para init "，根据条件分支处理，读写参数对象字段。
// 名称：phydm_psd_init
// 地址：0xe8fe6
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_psd_init(int param_1)

{
  uint uVar1;

  if (((*(uint *)(param_1 + 0x28) & 0x80000000) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] PSD para init\n",&_LC1,&_LC1);
  }
  *(undefined1 *)(param_1 + 0x6298) = 0;
  uVar1 = *(uint *)(param_1 + 0x50);
  if ((uVar1 & 0x334c000) == 0) {
    if ((uVar1 & 0x820e6) == 0) {
      *(undefined4 *)(param_1 + 0x629c) = 0x808;
      *(undefined4 *)(param_1 + 0x62a0) = 0x8b4;
      *(undefined4 *)(param_1 + 0x62b8) = 2;
    }
    else {
      *(undefined4 *)(param_1 + 0x629c) = 0x910;
      *(undefined4 *)(param_1 + 0x62a0) = 0xf44;
      *(undefined4 *)(param_1 + 0x62b8) = 1;
    }
  }
  else if ((uVar1 & 0x1000000) != 0) {
    *(undefined4 *)(param_1 + 0x629c) = 0x1e8c;
    *(undefined4 *)(param_1 + 0x62a0) = 0x2d90;
    *(undefined4 *)(param_1 + 0x62b8) = 2;
  }
  *(undefined1 *)(param_1 + 0x62a4) = 0;
  phydm_psd_para_setting(param_1,1,2,3,0x80,0,0,7,0);
  return;
}
