// 功能：设备连接/断开事件：递增 usbfs 设备列表变更计数并唤醒 devices 文件 poll 等待队列。
// 名称：usbfs_conn_disc_event
// 地址：0xc05cb1b8
// 组件：Linux
// 反编译器：Ghidra 12.2

void usbfs_conn_disc_event(void)

{
  bool bVar1;

  HintPreloadData(0xc0825a3c);
  do {
    ExclusiveAccess(0xc0825a3c);
    bVar1 = (bool)hasExclusiveAccess(0xc0825a3c);
  } while (!bVar1);
  DAT_c0825a3c = DAT_c0825a3c + 2;
  __wake_up(&DAT_c0825a40,3,1,0);
  return;
}
