// 功能：为 DIO 启用延迟完成：若尚未设置则置 dio+0x30 标志，并在所属块设备延迟工作队列为空时以 "dio/%s" 为名创建单线程工作队列（__alloc_workqueue_key），用原子比较交换把它安装到 disk+0x2ac；创建失败返回 -ENOMEM，竞争失败销毁新队列
// 名称：dio_set_defer_completion
// 地址：0xc04b4494
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 dio_set_defer_completion(int param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  bool bVar4;
  int iVar5;

  if (*(char *)(param_1 + 0x30) != '\0') {
    return 0;
  }
  iVar5 = *(int *)(*(int *)(param_1 + 0x14) + 0x1c);
  *(undefined1 *)(param_1 + 0x30) = 1;
  if (*(int *)(iVar5 + 0x2ac) == 0) {
    iVar2 = __alloc_workqueue_key("dio/%s",8,0,0,0,iVar5 + 0x228);
    if (iVar2 == 0) {
      return 0xfffffff4;
    }
    piVar3 = (int *)(iVar5 + 0x2ac);
    HintPreloadData(piVar3);
    do {
      ExclusiveAccess(piVar3);
      iVar5 = *piVar3;
      bVar4 = false;
      if (iVar5 == 0) {
        bVar1 = (bool)hasExclusiveAccess(piVar3);
        bVar4 = true;
        if (bVar1) {
          bVar4 = false;
          *piVar3 = iVar2;
        }
      }
    } while (bVar4);
    if (iVar5 != 0) {
      destroy_workqueue();
      return 0;
    }
  }
  return 0;
}
