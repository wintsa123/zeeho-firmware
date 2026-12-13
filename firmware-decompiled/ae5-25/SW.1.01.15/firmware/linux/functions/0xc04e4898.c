// 功能：功能未能确认；FUSE的发送路径（fuse_send_writepage），调用 fuse_writepage_finish_constprop_0、fuse_writepage_free_constprop_0、fuse_put_request。
// 名称：fuse_send_writepage
// 地址：0xc04e4898
// 组件：Linux
// 反编译器：Ghidra 12.2

void fuse_send_writepage(int param_1,int param_2,uint param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;

  if (*(int *)(param_1 + 0xac) == 0) {
LAB_c04e48ec:
    fuse_writepage_finish_constprop_0(param_2);
    fuse_writepage_free_constprop_0(param_2);
    fuse_put_request(param_1,param_2);
    return;
  }
  uVar2 = *(uint *)(param_2 + 0xa8);
  uVar3 = *(uint *)(param_2 + 0xac);
  uVar1 = *(int *)(param_2 + 0xf8) * 0x1000;
  uVar4 = uVar3 + CARRY4(uVar2,uVar1);
  bVar5 = uVar4 <= param_4;
  if (param_4 == uVar4) {
    bVar5 = uVar2 + uVar1 <= param_3;
  }
  if (!bVar5) {
    bVar5 = param_4 <= uVar3;
    if (uVar3 == param_4) {
      bVar5 = param_3 <= uVar2;
    }
    if (bVar5) goto LAB_c04e48ec;
    uVar1 = param_3 - uVar2;
  }
  *(uint *)(param_2 + 0xb0) = uVar1;
  *(uint *)(param_2 + 0x60) = uVar1;
  *(int *)(*(int *)(param_2 + 0x100) + 0x170) = *(int *)(*(int *)(param_2 + 0x100) + 0x170) + 1;
  fuse_request_send_background_locked(param_1,param_2,param_3,param_4);
  return;
}
