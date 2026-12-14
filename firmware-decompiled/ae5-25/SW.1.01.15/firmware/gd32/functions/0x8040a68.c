// 功能：保养里程复位超时回调，等待位仍有效时记录超时并撤销请求，最后清除 0x2000e62d 位 5。
// 名称：FUN_08040a68
// 地址：0x8040a68
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08040a68(void)

{
  if ((DAT_2000e62d & 0x20) == 0) {
    DAT_2000e62d = DAT_2000e62d & 0xdf;
    return;
  }
  FUN_080206f0(1,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/bcma.c"
               ,0x2bb8,"TimeOut MaintenanceOdoReset=%d",(DAT_2000e62d & 0x3f) >> 5);
  FUN_0801c088(0);
  DAT_2000e62d = DAT_2000e62d & 0xdf;
  return;
}
