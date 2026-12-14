// 功能：H5 链路发送完成/回调处理：清除事件标志，激活上层线程，并在仍有挂起缓冲时发送 2 字节 0x60 通知。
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
