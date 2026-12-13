// 功能：功能未能确认；可见对 rtw_file_efuse_IsMasked、printk 的调用。
// 名称：FUN_0006105a
// 地址：0x6105a
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void FUN_0006105a(int param_1,int param_2,int param_3,undefined1 *param_4)

{
  int iVar1;
  undefined1 *puVar2;

  if ((*(char *)(param_1 + 0x2f4e) == '\0') && (param_3 != 0)) {
    puVar2 = param_4;
    do {
      if (*(char *)(param_1 + 0x2f4f) == '\x01') {
        iVar1 = rtw_file_efuse_IsMasked
                          (param_1,(uint)(puVar2 + (param_2 - (int)param_4)) & 0xffff,maskfileBuffer
                          );
        if (iVar1 == 0) {
          if (4 < rtw_drv_log_level) {
            printk("%s%sRTW: data[%x] = %x\n",&_LC0,&_LC0,(int)puVar2 - (int)param_4,*puVar2);
          }
        }
        else {
          *puVar2 = 0xff;
        }
      }
      else {
        iVar1 = efuse_IsMasked(param_1,(uint)(puVar2 + (param_2 - (int)param_4)) & 0xffff);
        if (iVar1 == 0) {
          if (4 < rtw_drv_log_level) {
            printk("%s%sRTW: data[%x] = %x\n",&_LC0,&_LC0,(int)puVar2 - (int)param_4,*puVar2);
          }
        }
        else {
          *puVar2 = 0xff;
        }
      }
      puVar2 = puVar2 + 1;
    } while (puVar2 != param_4 + (param_3 - 1U & 0xffff) + 1);
  }
  return;
}
