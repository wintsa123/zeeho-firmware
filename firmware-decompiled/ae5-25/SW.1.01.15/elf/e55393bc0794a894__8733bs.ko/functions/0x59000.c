// 功能：内部函数：作为内部辅助例程执行数据处理；调用 rtw_end_of_queue_search、xmitframe_enqueue_for_sleeping_sta、rtw_get_sta_pending，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00059000
// 地址：0x59000
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void FUN_00059000(int param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  byte local_21;

  iVar4 = *(int *)(param_1 + 0x10c0);
  piVar2 = (int *)*param_3;
  while (iVar1 = rtw_end_of_queue_search(param_3,piVar2), iVar1 == 0) {
    iVar3 = *piVar2;
    *(undefined1 *)(piVar2 + 0x1c) = 0;
    iVar1 = xmitframe_enqueue_for_sleeping_sta(param_1,piVar2);
    if (iVar1 == 1) {
      iVar1 = rtw_get_sta_pending(param_1,param_2,*(undefined1 *)((int)piVar2 + 0x47),&local_21);
      *(int *)(iVar1 + 0x10) = *(int *)(iVar1 + 0x10) + -1;
      iVar1 = iVar4 + (uint)local_21 * 8;
      *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + -1;
    }
    piVar2 = (int *)iVar3;
  }
  return;
}
