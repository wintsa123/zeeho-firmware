// 功能：实现 rtw_wdev_alloc：初始化、分配或创建对象并建立所需关联；调用 printk、s、_rtw_zmalloc、_rtw_spinlock_init、_rtw_get_current_time，使用字符串 "%s%sRTW: %s(padapter=%p) "，根据条件分支处理，读写参数对象字段。
// 名称：rtw_wdev_alloc
// 地址：0x823a4
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_wdev_alloc(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 0x463c);
  if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: %s(padapter=%p)\n",&_LC1,&_LC1,"rtw_wdev_alloc",param_1);
  }
  puVar1 = (undefined4 *)_rtw_zmalloc(0x24c);
  if (puVar1 == (undefined4 *)0x0) {
    if (rtw_drv_log_level < 4) {
      uVar2 = 0xfffffff4;
    }
    else {
      printk("%s%sRTW: Couldn\'t allocate wireless device\n",&_LC1,&_LC1);
      uVar2 = 0xfffffff4;
    }
  }
  else {
    *puVar1 = param_2;
    puVar1[4] = iVar3;
    puVar1[1] = 2;
    *(undefined4 **)(param_1 + 0x46dc) = puVar1;
    *(undefined4 **)(iVar3 + 0x1cc) = puVar1;
    *(undefined4 **)(param_1 + 0x46e0) = puVar1;
    *(undefined4 *)(param_1 + 0x46f4) = 0;
    *(undefined1 *)(param_1 + 0x46f8) = 0;
    *(int *)(param_1 + 0x46e4) = param_1;
    *(undefined4 *)(param_1 + 0x46ec) = 0;
    _rtw_spinlock_init(param_1 + 0x46f0);
    *(undefined4 *)(param_1 + 0x46f0) = 0;
    _rtw_spinlock_init(param_1 + 0x46f4);
    *(undefined1 *)(param_1 + 0x4709) = 0;
    uVar2 = _rtw_get_current_time();
    *(undefined4 *)(param_1 + 0x470c) = uVar2;
    *(undefined1 *)(param_1 + 0x4710) = 0;
    *(undefined1 *)(param_1 + 0x4711) = 0xff;
    _rtw_memset(param_1 + 0x4712,0,6);
    _rtw_memset(param_1 + 0x4718,0,6);
    *(undefined1 *)(param_1 + 0x471e) = 0xff;
    *(undefined1 *)(param_1 + 0x471f) = 0;
    *(undefined1 *)(param_1 + 0x4720) = 0;
    *(undefined1 *)(param_1 + 0x4721) = 0xff;
    *(undefined1 *)(param_1 + 0x4722) = 0;
    *(undefined1 *)(param_1 + 0x4723) = 0;
    *(undefined1 *)(param_1 + 0x4724) = 0xff;
    _rtw_memset(param_1 + 0x4725,0,6);
    _rtw_memset(param_1 + 0x472b,0,6);
    _rtw_memset(param_1 + 0x4731,0,6);
    *(undefined1 *)(param_1 + 0x4737) = 0xff;
    *(undefined1 *)(param_1 + 0x4738) = 0;
    *(undefined1 *)(param_1 + 0x4739) = 0xff;
    *(undefined1 *)(param_1 + 0x473a) = 0xff;
    *(undefined1 *)(param_1 + 0x473b) = 0;
    *(undefined1 *)(param_1 + 0x473c) = 0;
    *(undefined1 *)(param_1 + 0x473d) = 0xff;
    *(undefined1 *)(param_1 + 0x473e) = 0;
    *(undefined1 *)(param_1 + 0x473f) = 0;
    *(undefined1 *)(param_1 + 0x4740) = 0;
    _rtw_mutex_init(param_1 + 0x474c);
    uVar2 = 0;
  }
  return uVar2;
}
