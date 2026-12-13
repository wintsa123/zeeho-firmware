// 功能：功能未能确认；FUSE的申请路径（fuse_request_init），调用 __memzero、__init_waitqueue_head。
// 名称：fuse_request_init
// 地址：0xc04de854
// 组件：Linux
// 反编译器：Ghidra 12.2

void fuse_request_init(int param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  __memzero(param_1,0x118,param_3,param_4,param_4);
  if ((param_4 & 0x3fffffff) != 0) {
    __memzero(param_2);
  }
  if ((param_4 & 0x1fffffff) != 0) {
    __memzero(param_3);
  }
  *(int *)param_1 = param_1;
  *(int *)(param_1 + 0xc) = param_1 + 8;
  *(int *)(param_1 + 8) = param_1 + 8;
  *(int *)(param_1 + 4) = param_1;
  __init_waitqueue_head(param_1 + 0x98,"&req->waitq",&DAT_c0845d38);
  *(undefined4 *)(param_1 + 0xe0) = param_2;
  *(undefined4 *)(param_1 + 0xe4) = param_3;
  *(uint *)(param_1 + 0xe8) = param_4;
  *(uint *)(param_1 + 0x20) = *(uint *)(param_1 + 0x20) | 0x80;
  *(undefined4 *)(param_1 + 0x10) = 1;
  return;
}
