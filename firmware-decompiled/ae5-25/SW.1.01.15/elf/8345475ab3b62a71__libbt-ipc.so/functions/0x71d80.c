// 功能：功能未能确认；检查函数指针 DAT_00174d2c 是否为空。
// 名称：FUN_00071d80
// 地址：0x71d80
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void FUN_00071d80(void)

{
  code *pcVar1;
  undefined2 local_20 [2];
  undefined1 local_1c;

  if (DAT_00174d28 != 0) {
    DAT_00174d28 = 0;
    libMessageCancel(0x71d81,0);
    local_20[0] = 0x3a0;
    little_endian_store_16(local_20,2,DAT_00174d38);
    pcVar1 = DAT_00174d30;
    local_1c = 0x7f;
    if (DAT_00174d2c != (code *)0x0) {
      (*DAT_00174d2c)((undefined1)local_20[0],0,local_20,5);
    }
    if (pcVar1 != (code *)0x0) {
      (*pcVar1)(4,0,local_20,5);
      return;
    }
  }
  return;
}
