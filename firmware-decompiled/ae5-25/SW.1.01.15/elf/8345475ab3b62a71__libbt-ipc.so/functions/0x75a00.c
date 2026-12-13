// 功能：功能未能确认；可见对 Blueware_Active_Thread 的调用。
// 名称：FUN_00075a00
// 地址：0x75a00
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void FUN_00075a00(void)

{
  undefined2 local_c [2];

  DAT_001750c8 = DAT_001750c8 & 0xfe;
  Blueware_Active_Thread();
  if ((DAT_001750b4 != (byte *)0x0) && ((*DAT_001750b4 & 1) == 0)) {
    local_c[0] = 0x60;
    DAT_001750b4 = (byte *)(*DAT_001750b4 & 1);
    (*DAT_001750cc)(4,local_c,2);
  }
  return;
}
