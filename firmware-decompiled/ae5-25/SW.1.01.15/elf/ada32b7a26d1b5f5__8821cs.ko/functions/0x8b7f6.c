// 功能：实现 rtw_odm_proc_init：初始化、分配或创建对象并建立所需关联；调用 warn_slowpath_null、proc_mkdir_data、proc_create_data，使用字符串 "../sdk/wifi/drivers/rtl8821cs/os_dep/linux/rt…"，并访问全局量 PTR___this_module_00120268，根据条件分支处理。
// 名称：rtw_odm_proc_init
// 地址：0x8b7f6
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

int rtw_odm_proc_init(int param_1)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x480);
  if (*(int *)(iVar2 + 0x473c) == 0) {
    warn_slowpath_null("../sdk/wifi/drivers/rtl8821cs/os_dep/linux/rtw_proc.c",0x17eb);
    iVar1 = 0;
  }
  else if (*(int *)(iVar2 + 0x4740) == 0) {
    iVar1 = proc_mkdir_data(&_LC220,0x16d,*(int *)(iVar2 + 0x473c));
    if (iVar1 == 0) {
      warn_slowpath_null("../sdk/wifi/drivers/rtl8821cs/os_dep/linux/rtw_proc.c",0x17f6);
    }
    else {
      *(int *)(iVar2 + 0x4740) = iVar1;
      iVar2 = proc_create_data("adaptivity",0x81b6,iVar1,&PTR___this_module_00120268,0);
      if ((iVar2 != 0) &&
         (iVar2 = proc_create_data(&_LC222,0x81b6,iVar1,&PTR___this_module_00120268,1), iVar2 != 0))
      {
        return iVar1;
      }
      warn_slowpath_null("../sdk/wifi/drivers/rtl8821cs/os_dep/linux/rtw_proc.c",0x1806);
    }
  }
  else {
    warn_slowpath_null("../sdk/wifi/drivers/rtl8821cs/os_dep/linux/rtw_proc.c",0x17f0,
                       *(int *)(iVar2 + 0x4740),param_1);
    iVar1 = 0;
  }
  return iVar1;
}
