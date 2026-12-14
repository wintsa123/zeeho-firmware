// 功能：kernfs 文件内容变更通知：仅允许对 KERNFS_FILE 类型节点调用，否则 warn_slowpath_null；关中断后若节点尚未加入全局通知链表(node+0x38 为 0)，则 kernfs_get 固定节点、挂入 DAT_c0819e50 链表并 queue_work_on(1, 通知工作队列) 投递 kernfs_notify_workfn。
// 名称：kernfs_notify
// 地址：0xc04cd994
// 组件：Linux
// 反编译器：Ghidra 12.2

void kernfs_notify(int param_1)

{
  int iVar1;

  if ((*(ushort *)(param_1 + 0x44) & 0xf) != 2) {
    warn_slowpath_null("fs/kernfs/file.c",0x37c);
    return;
  }
  disableIRQinterrupts();
  if (*(int *)(param_1 + 0x38) == 0) {
    kernfs_get();
    iVar1 = param_1;
    *(int *)(param_1 + 0x38) = DAT_c0819e50;
    DAT_c0819e50 = iVar1;
    queue_work_on(1,0,&DAT_c0819e54);
    return;
  }
  return;
}
