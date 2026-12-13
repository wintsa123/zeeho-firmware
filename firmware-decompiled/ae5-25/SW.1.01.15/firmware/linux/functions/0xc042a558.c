// 功能：设置 work_pool_and_clear_pending。
// 名称：set_work_pool_and_clear_pending
// 地址：0xc042a558
// 组件：Linux
// 反编译器：Ghidra 12.2

void set_work_pool_and_clear_pending(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  if ((-1 < *param_1 << 0x1f) && (DAT_c08346db == '\0')) {
    DAT_c08346db = '\x01';
    warn_slowpath_null("kernel/workqueue.c",0x268,1,&DAT_c08346db,param_4);
  }
  *param_1 = param_2 << 5;
  return;
}
