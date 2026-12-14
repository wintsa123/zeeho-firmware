// 功能：实现 rtw_adapter_proc_init：初始化、分配或创建对象并建立所需关联；调用 warn_slowpath_null、proc_mkdir_data、proc_create_data、rtw_odm_proc_init，使用字符串 "../sdk/wifi/drivers/rtl8821cs/os_dep/linux/rt…"，并访问全局量 DAT_001c7550，根据条件分支处理。
// 名称：rtw_adapter_proc_init
// 地址：0x8b93c
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

int rtw_adapter_proc_init(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 *puVar4;

  iVar3 = *(int *)(param_1 + 0x480);
  if (DAT_001c7550 == 0) {
    warn_slowpath_null("../sdk/wifi/drivers/rtl8821cs/os_dep/linux/rtw_proc.c",0x18d2);
    iVar1 = 0;
  }
  else if (*(int *)(iVar3 + 0x473c) == 0) {
    iVar1 = proc_mkdir_data(param_1,0x16d,DAT_001c7550,param_1);
    if (iVar1 == 0) {
      warn_slowpath_null("../sdk/wifi/drivers/rtl8821cs/os_dep/linux/rtw_proc.c",0x18dd);
    }
    else {
      *(int *)(iVar3 + 0x473c) = iVar1;
      puVar4 = adapter_proc_hdls;
      iVar3 = 0;
      do {
        if (*(char *)((int)puVar4 + 4) == '\0') {
          iVar2 = proc_create_data(*(undefined4 *)puVar4,0x81b6,iVar1,&PTR___this_module_001202f4,
                                   iVar3);
        }
        else {
          if (1 < (byte)(*(char *)((int)puVar4 + 4) - 1U)) goto LAB_0008b9f8;
          iVar2 = proc_create_data(*(undefined4 *)puVar4,0x81b6,iVar1,&PTR___this_module_0012036c,
                                   iVar3);
        }
        if (iVar2 == 0) {
LAB_0008b9f8:
          warn_slowpath_null("../sdk/wifi/drivers/rtl8821cs/os_dep/linux/rtw_proc.c",0x18ed);
          return iVar1;
        }
        iVar3 = iVar3 + 1;
        puVar4 = (undefined1 *)((int)puVar4 + 0x14);
      } while (iVar3 != 0x8a);
      rtw_odm_proc_init(param_1);
    }
  }
  else {
    warn_slowpath_null("../sdk/wifi/drivers/rtl8821cs/os_dep/linux/rtw_proc.c",0x18d7);
    iVar1 = 0;
  }
  return iVar1;
}
