// 功能：对所有 CPU 排空 LRU pagevec：用 work_on_cpu/queue_work_on 调度并 flush_work 等待完成。
// 名称：lru_add_drain_all
// 地址：0xc046c64c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void lru_add_drain_all(void)

{
  mutex_lock(&DAT_c0818850);
  _DAT_c0842394 = 0;
  if (((DAT_c081889c != 0 || DAT_c081885c != 0) || DAT_c08188dc != 0) || DAT_c081891c != 0) {
    DAT_c0818960 = &DAT_c0818960;
    DAT_c0818964 = &DAT_c0818960;
    DAT_c0818968 = 0xc046c4ed;
    DAT_c081895c = 0xffffffe0;
    queue_work_on(0,_DAT_c0842390,&DAT_c081895c);
    _set_bit(0,&DAT_c0842394);
  }
  flush_work(&DAT_c081895c);
  mutex_unlock(&DAT_c0818850);
  return;
}
