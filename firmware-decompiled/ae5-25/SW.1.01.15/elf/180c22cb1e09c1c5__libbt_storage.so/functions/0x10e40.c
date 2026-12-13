// 功能：功能未能确认；可见对 logsystem_get_level 的调用。
// 名称：partition_deinit
// 地址：0x10e40
// 组件：libbt_storage.so
// 反编译器：Ghidra 12.2

undefined4 partition_deinit(void)

{
  uint uVar1;
  undefined4 uVar2;

  if ((DAT_00022094 == 1) || (DAT_00022094 == 2)) {
    uVar1 = logsystem_get_level();
    if (5 < uVar1) {
      printf("[Bt_Stack][BT_STORAGE]%s succeed\n","partition_deinit");
    }
    uVar2 = 0;
    DAT_00022094 = 0;
  }
  else {
    uVar1 = logsystem_get_level();
    if (2 < uVar1) {
      printf("[Bt_Stack][BT_STORAGE]%s fail\n","partition_deinit");
    }
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
