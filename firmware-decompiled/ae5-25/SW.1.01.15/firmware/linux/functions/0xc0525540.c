// 功能：设置全局默认磁盘事件轮询间隔：param_set_ulong 解析参数，遍历全部磁盘调用 disk_flush_events 立即生效。
// 名称：disk_events_set_dfl_poll_msecs
// 地址：0xc0525540
// 组件：Linux
// 反编译器：Ghidra 12.2

int disk_events_set_dfl_poll_msecs(void)

{
  int iVar1;
  undefined4 *puVar2;

  iVar1 = param_set_ulong();
  if (-1 < iVar1) {
    mutex_lock(&DAT_c081c904);
    for (puVar2 = DAT_c081c910; (undefined4 **)puVar2 != &DAT_c081c910;
        puVar2 = (undefined4 *)*puVar2) {
      disk_flush_events(puVar2[2],0);
    }
    mutex_unlock(&DAT_c081c904);
    iVar1 = 0;
  }
  return iVar1;
}
