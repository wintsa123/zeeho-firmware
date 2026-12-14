// 功能：内部函数：作为内部辅助例程执行数据处理；调用 printk、cancel_delayed_work_sync、__msecs_to_jiffies、queue_delayed_work_on，使用字符串 "qmi8658%s "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00010938
// 地址：0x10938
// 组件：qmi8658.ko
// 反编译器：Ghidra 12.2

void FUN_00010938(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;

  printk("qmi8658%s\n","qmi8658_set_delay");
  iVar3 = _LANCHOR1;
  if (param_1 == 1) {
    iVar2 = *(int *)(_LANCHOR1 + 0x10);
    piVar1 = (int *)(_LANCHOR1 + 0xc);
    *(int *)(_LANCHOR1 + 0x10) = param_2;
    if (iVar2 == param_2) {
      return;
    }
    if (*piVar1 == 0) {
      return;
    }
    cancel_delayed_work_sync(iVar3 + 0x154);
    iVar3 = _LANCHOR1 + 0x154;
  }
  else {
    if (param_1 != 2) {
      return;
    }
    iVar2 = *(int *)(_LANCHOR1 + 0x18);
    piVar1 = (int *)(_LANCHOR1 + 0x14);
    *(int *)(_LANCHOR1 + 0x18) = param_2;
    if (iVar2 == param_2) {
      return;
    }
    if (*piVar1 == 0) {
      return;
    }
    cancel_delayed_work_sync(iVar3 + 0x184);
    iVar3 = _LANCHOR1 + 0x184;
  }
  iVar2 = __msecs_to_jiffies(param_2);
  queue_delayed_work_on(1,system_wq,iVar3,iVar2 + 1);
  return;
}
