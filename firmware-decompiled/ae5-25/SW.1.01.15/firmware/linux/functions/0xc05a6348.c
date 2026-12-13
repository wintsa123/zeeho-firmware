// 功能：功能未能确认；可见对 blk_rq_unmap_user、kfree 的调用。
// 名称：sg_finish_rem_req
// 地址：0xc05a6348
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 sg_finish_rem_req(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 8);
  uVar1 = 0;
  if (*(int *)(param_1 + 0xcc) != 0) {
    uVar1 = blk_rq_unmap_user();
  }
  iVar2 = *(int *)(param_1 + 200);
  if (iVar2 != 0) {
    if (*(int *)(iVar2 + 0xb0) != iVar2 + 0xa0) {
      kfree(*(int *)(iVar2 + 0xb0));
      iVar2 = *(int *)(param_1 + 200);
    }
    blk_put_request(iVar2);
  }
  if (*(char *)(param_1 + 0xc4) == '\0') {
    sg_remove_scat_constprop_0(param_1 + 0xc);
    return uVar1;
  }
  *(undefined2 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined1 *)(param_1 + 0xc4) = 0;
  *(undefined1 *)(iVar3 + 0xe51) = 0;
  return uVar1;
}
