// 功能：实现 rtw_get_sta_tx_stat：查询、读取或获取所需数据；调用 printk、_rtw_memcpy、rtw_sctx_init、rtw_hal_reqtxrpt、rtw_sctx_wait，使用字符串 "%s%sRTW: Not support. "，根据条件分支处理，读写参数对象字段。
// 名称：rtw_get_sta_tx_stat
// 地址：0x934c6
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_get_sta_tx_stat(int param_1,int param_2)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 auStack_30 [24];

  uVar1 = *(undefined1 *)(param_2 + 0x20);
  iVar4 = *(int *)(*(int *)(param_1 + 0x14) + 0xf8);
  if (*(int *)(param_1 + 0x45f4) == 0) {
    if (rtw_drv_log_level < 4) {
      uVar3 = 0xfffffdf4;
    }
    else {
      printk("%s%sRTW: Not support.\n",&_LC2,&_LC2);
      uVar3 = 0xfffffdf4;
    }
  }
  else {
    _rtw_memcpy(iVar4 + 0x16e8,param_2 + 0x21,6);
    *(undefined1 *)(iVar4 + 0x16ee) = *(undefined1 *)(param_1 + 0x4774);
    rtw_sctx_init(auStack_30,0x3c);
    *(undefined1 **)(iVar4 + 0x16f0) = auStack_30;
    rtw_hal_reqtxrpt(param_1,uVar1);
    iVar2 = rtw_sctx_wait(auStack_30,"rtw_get_sta_tx_stat");
    uVar3 = 0;
    if (iVar2 == 0) {
      if (rtw_drv_log_level < 3) {
        uVar3 = 0xfffffff2;
      }
      else {
        printk("%s%sRTW: WARN Warning : Query timeout, operation abort!!\n",&_LC2,&_LC2);
        uVar3 = 0xfffffff2;
      }
    }
    *(undefined4 *)(iVar4 + 0x16f0) = 0;
    _rtw_memset(iVar4 + 0x16e8,0,6);
    *(undefined1 *)(iVar4 + 0x16ee) = 1;
  }
  return uVar3;
}
