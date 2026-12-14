// 功能：向 fasync 链表中注册的进程投递 SIGIO/FASYNC 通知：遍历 f_async_queue，对类型为 FASYNC_MAGIC 的项检查 owner 与信号（SIGIO 需 O_ASYNC），调用 send_sigio；遇非预期节点 printk 告警。
// 名称：kill_fasync
// 地址：0xc049d430
// 组件：Linux
// 反编译器：Ghidra 12.2

void kill_fasync(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;

  if (*param_1 == 0) {
    return;
  }
  param_1 = (int *)*param_1;
  while( true ) {
    if (param_1 == (int *)0x0) {
      return;
    }
    if (*param_1 != 0x4601) break;
    disableIRQinterrupts();
    iVar1 = param_1[3];
    if ((iVar1 != 0) && ((param_2 != 0x17 || (*(int *)(iVar1 + 0x48) != 0)))) {
      send_sigio(iVar1 + 0x38,param_1[1],param_3);
    }
    param_1 = (int *)param_1[2];
  }
  printk(&DAT_c0755a1c);
  return;
}
