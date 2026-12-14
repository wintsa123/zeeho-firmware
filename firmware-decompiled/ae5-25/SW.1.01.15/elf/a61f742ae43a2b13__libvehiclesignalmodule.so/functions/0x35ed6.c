// 功能：TransferManager::RemoveTask：在任务哈希表中删除指定 TransferHandle，递减任务计数并唤醒等待线程。
// 名称：RemoveTask
// 地址：0x35ed6
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* Aws::Transfer::TransferManager::RemoveTask(std::shared_ptr<Aws::Transfer::TransferHandle> const&)
    */

void Aws::Transfer::TransferManager::RemoveTask(shared_ptr *param_1)

{
  int *piVar1;
  undefined4 *in_r1;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  shared_ptr *apsStack_30 [3];

  apsStack_30[0] = param_1;
  std::unique_lock<std::mutex>::unique_lock
            ((unique_lock<std::mutex> *)apsStack_30,(mutex *)(param_1 + 0xf28));
  uVar5 = *(undefined4 *)(param_1 + 0xedc);
  __aeabi_uidivmod(*in_r1,uVar5);
  piVar1 = (int *)FUN_00034114(param_1 + 0xed8);
  if (piVar1 == (int *)0x0) goto LAB_00035f60;
  iVar2 = *(int *)(param_1 + 0xed8);
  piVar4 = (int *)*piVar1;
  iVar3 = *piVar4;
  if (piVar1 == *(int **)(iVar2 + extraout_r1 * 4)) {
    if (iVar3 != 0) {
      __aeabi_uidivmod(*(undefined4 *)(iVar3 + 4),uVar5);
      if (extraout_r1 == extraout_r1_00) goto LAB_00035f4a;
      *(int **)(iVar2 + extraout_r1_00 * 4) = piVar1;
    }
    if (*(shared_ptr **)(iVar2 + extraout_r1 * 4) == param_1 + 0xee0) {
      *(int *)(param_1 + 0xee0) = iVar3;
    }
    *(undefined4 *)(iVar2 + extraout_r1 * 4) = 0;
  }
  else if ((iVar3 != 0) &&
          (__aeabi_uidivmod(*(undefined4 *)(iVar3 + 4),uVar5), extraout_r1 != extraout_r1_01)) {
    *(int **)(iVar2 + extraout_r1_01 * 4) = piVar1;
  }
LAB_00035f4a:
  *piVar1 = *piVar4;
  FUN_00034d06(piVar4);
  *(int *)(param_1 + 0xee4) = *(int *)(param_1 + 0xee4) + -1;
LAB_00035f60:
  std::condition_variable::notify_all();
  std::unique_lock<std::mutex>::~unique_lock((unique_lock<std::mutex> *)apsStack_30);
  return;
}
