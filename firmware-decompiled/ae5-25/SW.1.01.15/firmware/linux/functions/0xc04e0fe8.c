// 功能：发送强制 FORGET 请求：获取不可失败请求并填充 FUSE_FORGET 的 nodeid/generation 与 nlookup，发送后释放；用于清理阶段的主动通知。
// 名称：fuse_force_forget
// 地址：0xc04e0fe8
// 组件：Linux
// 反编译器：Ghidra 12.2

void fuse_force_forget(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_20;
  undefined4 uStack_1c;

  uVar2 = *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x10) + 0x1c) + 600);
  __memzero(&uStack_20,8);
  uStack_20 = 1;
  uStack_1c = 0;
  iVar1 = fuse_get_req_nofail_nopages(uVar2,param_1);
  *(undefined4 *)(iVar1 + 0x38) = param_3;
  *(undefined4 *)(iVar1 + 0x3c) = param_4;
  *(undefined4 **)(iVar1 + 0x5c) = &uStack_20;
  *(undefined4 *)(iVar1 + 0x2c) = 2;
  *(undefined4 *)(iVar1 + 0x54) = 1;
  *(undefined4 *)(iVar1 + 0x58) = 8;
  *(uint *)(iVar1 + 0x20) = *(uint *)(iVar1 + 0x20) & 0xfffffffe;
  __fuse_request_send(uVar2,iVar1);
  fuse_put_request(uVar2,iVar1);
  return;
}
