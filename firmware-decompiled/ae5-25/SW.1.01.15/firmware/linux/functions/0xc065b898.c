// 功能：请求队列移除并释放的外层包装：先调用 inet_csk_reqsk_queue_drop，再按情况释放 request_sock 内存。
// 名称：inet_csk_reqsk_queue_drop_and_put
// 地址：0xc065b898
// 组件：Linux
// 反编译器：Ghidra 12.2

void inet_csk_reqsk_queue_drop_and_put(undefined4 param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  int *piVar3;

  inet_csk_reqsk_queue_drop();
  piVar3 = (int *)(param_2 + 100);
  HintPreloadData(piVar3);
  do {
    ExclusiveAccess(piVar3);
    iVar2 = *piVar3;
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = iVar2 + -1;
  if (iVar2 + -1 == 0) {
    inet_csk_reqsk_queue_drop_and_put_part_0(param_2);
    return;
  }
  return;
}
