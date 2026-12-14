// 功能：内部函数：作为内部辅助例程执行数据处理；调用 rtw_sctx_wait、FUN_000b6fa4、printk、id，使用字符串 "%s%sRTW: ERROR %s: id(%d, %s) status=0x%x ! R…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000b75ac
// 地址：0xb75ac
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 FUN_000b75ac(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined *puVar4;

  iVar3 = *(int *)(*(int *)(param_1 + 0xce4) + param_2 * 0x14);
  if (iVar3 == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    puVar4 = (&RTW_HALMAC_FEATURE_NAME)[param_2];
    iVar1 = rtw_sctx_wait(iVar3,puVar4);
    iVar3 = *(int *)(iVar3 + 8);
    FUN_000b6fa4(param_1,param_2);
    if (iVar1 == 1) {
      uVar2 = 0;
    }
    else {
      if (iVar3 == 0) {
        iVar3 = 2;
      }
      if (1 < rtw_drv_log_level) {
        printk("%s%sRTW: ERROR %s: id(%d, %s) status=0x%x ! Reset HALMAC state!\n",&_LC1,&_LC1,
               "wait_halmac_event",param_2,puVar4,iVar3);
      }
      (**(code **)(*(int *)(*(int *)(param_1 + 0xcdc) + 0x128) + 0x180))
                (*(int *)(param_1 + 0xcdc),param_2);
      uVar2 = 0xffffffff;
    }
  }
  return uVar2;
}
