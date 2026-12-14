// 功能：从 dl_rq 红黑树删除 DL 实体：释放调度实体占用的树节点并递减 dl_nr_running 与 rq->nr_running；若计数或队列状态不一致则触发 kernel/sched/deadline.c 告警。
// 名称：__dequeue_dl_entity
// 地址：0xc04394ec
// 组件：Linux
// 反编译器：Ghidra 12.2

void __dequeue_dl_entity(int *param_1)

{
  if ((int *)*param_1 != param_1) {
    if (param_1 == DAT_c0809c94) {
      DAT_c0809c94 = (int *)rb_next();
    }
    rb_erase(param_1,&DAT_c0809c90);
    *param_1 = (int)param_1;
    if (-1 < param_1[-0x28]) {
      warn_slowpath_null("kernel/sched/deadline.c",0x3c0);
    }
    if (DAT_c0809c98 == 0) {
      warn_slowpath_null("kernel/sched/deadline.c",0x3c1);
    }
    DAT_c0809c98 = DAT_c0809c98 + -1;
    DAT_c0809868 = DAT_c0809868 + -1;
  }
  return;
}
