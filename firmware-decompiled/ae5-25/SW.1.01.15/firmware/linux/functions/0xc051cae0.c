// 功能：功能未能确认；块设备的入队路径（blk_queue_invalidate_tags），调用 blk_requeue_request。
// 名称：blk_queue_invalidate_tags
// 地址：0xc051cae0
// 组件：Linux
// 反编译器：Ghidra 12.2

void blk_queue_invalidate_tags(int param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;

  piVar3 = (int *)**(int **)(param_1 + 0x28c);
  piVar2 = *(int **)(param_1 + 0x28c);
  while (piVar1 = piVar3, piVar2 != (int *)(param_1 + 0x28c)) {
    blk_requeue_request(param_1);
    piVar3 = (int *)*piVar1;
    piVar2 = piVar1;
  }
  return;
}
