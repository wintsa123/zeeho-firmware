// 功能：实现 hal_mpt_SetCarrierSuppressionTx：设置、写入或发送数据；调用 phydm_mp_set_carrier_supp、HwRateToMPTRate、write_bbreg、read_bbreg、rtw_hal_write_bbreg，使用字符串 "%s%sRTW: MPT_ProSetCarrierSupp() is finishe…"，并访问全局量 LAB_000abc52，根据条件分支处理。
// 名称：hal_mpt_SetCarrierSuppressionTx
// 地址：0xabbfa
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void hal_mpt_SetCarrierSuppressionTx(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  uint uVar2;
  int iVar3;

  *(char *)(param_1 + 0x3628) = (char)param_2;
  if ((byte)(*(char *)(*(int *)(param_1 + 0x14) + 1) - 0x2aU) < 8) {
    phydm_mp_set_carrier_supp
              (*(int *)(param_1 + 0x44f0) + 0x3e98,param_2 != 0,*(undefined1 *)(param_1 + 0x316a),
               0x316a,param_4);
    return;
  }
  uVar2 = HwRateToMPTRate(*(undefined1 *)(param_1 + 0x316a));
  if (param_2 == 0) {
    if (uVar2 < 5) {
      write_bbreg(param_1,0xa00,3,0);
      write_bbreg(param_1,0xa00,8,1);
      write_bbreg(param_1,0x100,0x100,0);
      write_bbreg(param_1,0x100,0x100,1);
    }
    write_bbreg(param_1,0x820,0xffffffff,0x1000100);
    write_bbreg(param_1,0x828,0xffffffff,0x1000100);
    goto LAB_000abc52;
  }
  if (uVar2 < 5) {
    iVar3 = read_bbreg(param_1,0x800,0x1000000);
    if (iVar3 == 0) {
      write_bbreg(param_1,0x800,0x1000000,1);
    }
    cVar1 = *(char *)(*(int *)(param_1 + 0x14) + 1);
    uVar2 = (uint)(byte)(cVar1 - 6);
    if (uVar2 < 0x20) {
      if ((0xe003fe3fU >> uVar2 & 1) == 0) goto LAB_000abd7c;
LAB_000abca8:
      rtw_hal_write_bbreg(param_1,0x914,0x70000,0);
    }
    else {
      if ((byte)(cVar1 - 0x2aU) < 8) goto LAB_000abca8;
LAB_000abd7c:
      rtw_hal_write_bbreg(param_1,0xd00,0x70000000,0);
    }
    write_bbreg(param_1,0xa00,3,2);
    write_bbreg(param_1,0xa00,8,0);
    write_bbreg(param_1,0xa00,0x3000,0);
  }
  write_bbreg(param_1,0x820,0xffffffff,0x1000500);
  write_bbreg(param_1,0x828,0xffffffff,0x1000500);
LAB_000abc52:
  if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: \n MPT_ProSetCarrierSupp() is finished.\n",&_LC0,&_LC0);
  }
  return;
}
