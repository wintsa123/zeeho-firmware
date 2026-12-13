// 功能：功能未能确认；可见按指定时间暂停执行的操作。
// 名称：Stop
// 地址：0x432c4
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::ThreadPosix::Stop() */

undefined1 webrtc::ThreadPosix::Stop(void)

{
  int in_r0;
  int iVar1;
  timespec local_20;

  iVar1 = 1000;
  *(undefined1 *)(in_r0 + 0xc) = 0;
  do {
    local_20.tv_sec = (__time_t)*(byte *)(in_r0 + 0xd);
    if (local_20.tv_sec != 0) break;
    local_20.tv_nsec = 10000000;
    nanosleep(&local_20,(timespec *)0x0);
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return *(undefined1 *)(in_r0 + 0xd);
}
