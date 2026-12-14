// 功能：内部函数：作为内部辅助例程执行数据处理；调用 rtw_hal_get_rsvd_page_num、FUN_000b66c4、printk，使用字符串 "fail"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000b7434
// 地址：0xb7434
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

int FUN_000b7434(int param_1)

{
  undefined2 uVar1;
  uint uVar2;
  uint uVar3;
  char *pcVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;

  iVar7 = *(int *)(*(int *)(param_1 + 0x104) + 0x4558);
  iVar8 = *(int *)(param_1 + 0xcdc);
  iVar9 = *(int *)(iVar8 + 0x128);
  uVar2 = rtw_hal_get_rsvd_page_num();
  uVar5 = uVar2 & 0xffff;
  if (uVar5 < 9) {
    uVar6 = 0;
  }
  else if (uVar5 < 0x11) {
    uVar6 = 1;
  }
  else if (uVar5 < 0x19) {
    uVar6 = 2;
  }
  else if (uVar5 < 0x21) {
    uVar6 = 3;
  }
  else if (uVar5 < 0x41) {
    uVar6 = 4;
  }
  else if (uVar5 < 0x81) {
    uVar6 = 5;
  }
  else {
    uVar6 = 6;
  }
  iVar8 = (**(code **)(iVar9 + 0x1b4))(iVar8,uVar6);
  if (iVar8 == 0) {
    uVar1 = FUN_000b66c4(uVar6);
    *(undefined2 *)(iVar7 + 0x10794) = uVar1;
    iVar7 = 0;
  }
  else {
    iVar7 = -1;
  }
  uVar3 = FUN_000b66c4(uVar6);
  if ((uVar3 != uVar5) && (3 < rtw_drv_log_level)) {
    pcVar4 = "fail";
    if (iVar7 == 0) {
      pcVar4 = "success";
    }
    printk("%s%sRTW: %s: request %d pages => halmac %d pages %s\n",&_LC1,&_LC1,
           "_cfg_drv_rsvd_pg_num",uVar2,uVar3,pcVar4);
  }
  return iVar7;
}
