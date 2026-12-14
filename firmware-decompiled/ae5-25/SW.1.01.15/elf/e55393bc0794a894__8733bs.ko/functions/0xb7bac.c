// 功能：实现 rtw_halmac_preinit_sdio_io_indirect：处理相关业务逻辑；调用 printk，使用字符串 "%s%sRTW: WARN %s: illegal operation! preinit …"，根据条件分支处理，读写参数对象字段。
// 名称：rtw_halmac_preinit_sdio_io_indirect
// 地址：0xb7bac
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4
rtw_halmac_preinit_sdio_io_indirect(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined1 uVar2;

  if (*(int *)(param_1 + 0xd3c) == 0) {
    if (param_2 == 0) {
      uVar2 = 2;
    }
    else {
      uVar2 = 1;
    }
    *(undefined1 *)(param_1 + 0xd40) = uVar2;
    uVar1 = 0;
  }
  else if (rtw_drv_log_level < 3) {
    uVar1 = 0xffffffff;
  }
  else {
    printk("%s%sRTW: WARN %s: illegal operation! preinit function only could be called before init!\n"
           ,&_LC1,&_LC1,"rtw_halmac_preinit_sdio_io_indirect",param_4);
    uVar1 = 0xffffffff;
  }
  return uVar1;
}
