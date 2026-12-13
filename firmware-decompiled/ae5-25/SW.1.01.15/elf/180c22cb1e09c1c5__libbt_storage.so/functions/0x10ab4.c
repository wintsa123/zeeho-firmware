// 功能：功能未能确认；可见对 BT_GL_SemaphoreDelete 的调用。
// 名称：BT_NVM_FS_Deinit
// 地址：0x10ab4
// 组件：libbt_storage.so
// 反编译器：Ghidra 12.2

undefined4 BT_NVM_FS_Deinit(void)

{
  if (DAT_00022080 != 0) {
    BT_GL_SemaphoreDelete();
    DAT_00022080 = 0;
  }
  return 0;
}
