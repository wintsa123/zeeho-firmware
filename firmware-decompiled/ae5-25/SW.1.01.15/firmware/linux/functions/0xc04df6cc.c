// 功能：带等待计数引用的同步发送：置 FR_SENT 与 FR_FORCE 标志，请求未带强制位时递增 num_waiting，然后调用 __fuse_request_send 等待应答。
// 名称：fuse_request_send
// 地址：0xc04df6cc
// 组件：Linux
// 反编译器：Ghidra 12.2

void fuse_request_send(int param_1,int param_2)

{
  bool bVar1;
  uint uVar2;
  int *piVar3;

  uVar2 = *(uint *)(param_2 + 0x20);
  *(uint *)(param_2 + 0x20) = uVar2 | 1;
  if (*(int *)(param_2 + 0x20) << 0x1c < 0) {
    __fuse_request_send();
    return;
  }
  piVar3 = (int *)(param_1 + 0xb8);
  HintPreloadData(piVar3);
  *(uint *)(param_2 + 0x20) = uVar2 | 9;
  do {
    ExclusiveAccess(piVar3);
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = *piVar3 + 1;
  __fuse_request_send();
  return;
}
