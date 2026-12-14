// 功能：NCM 通知请求完成回调：status 为 0 时打印已发送的通知字节、递减未完成通知计数 +0xbc 并再次调用 ncm_do_notify 发送下一通知；遇 -ENOENT 把通知状态清零后重发；遇 -ECONNRESET 忽略，其他错误打印 event 状态。
// 名称：ncm_notify_complete
// 地址：0xc05dcbcc
// 组件：Linux
// 反编译器：Ghidra 12.2

void ncm_notify_complete(undefined4 param_1,int *param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;

  iVar3 = param_2[8];
  piVar4 = *(int **)(*(int *)(iVar3 + 0x18) + 0x1c);
  iVar2 = param_2[0xb];
  if (iVar2 != -0x68) {
    if (iVar2 == 0) {
      dev_printk(&DAT_c0753818,*piVar4 + 0x38,"Notification %02x sent\n",
                 *(undefined1 *)(*param_2 + 1));
      piVar4 = (int *)(iVar3 + 0xbc);
      HintPreloadData(piVar4);
      do {
        ExclusiveAccess(piVar4);
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = *piVar4 + -1;
      ncm_do_notify(iVar3);
      return;
    }
    if (iVar2 != -0x6c) {
      dev_printk(&DAT_c0753818,*piVar4 + 0x38,"event %02x --> %d\n",*(undefined1 *)(*param_2 + 1),
                 iVar2);
      piVar4 = (int *)(iVar3 + 0xbc);
      HintPreloadData(piVar4);
      do {
        ExclusiveAccess(piVar4);
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = *piVar4 + -1;
      ncm_do_notify(iVar3);
      return;
    }
  }
  *(undefined4 *)(iVar3 + 0xbc) = 0;
  *(undefined1 *)(iVar3 + 0xb8) = 0;
  ncm_do_notify(iVar3);
  return;
}
