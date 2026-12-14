// 功能：HASH 完成 tasklet：遍历已完成 TRB 队列，对带回调的请求置完成标志并唤醒等待队列，归还 TRB 并推进 ring 读指针。
// 名称：hash_tasklet_handler
// 地址：0xc05f5534
// 组件：Linux
// 反编译器：Ghidra 12.2

void hash_tasklet_handler(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint *puStack_c;

  iVar1 = *(int *)(param_1 + 4);
  puStack_c = *(uint **)(iVar1 + 0xc);
  *(int *)(iVar1 + 0x38) = *(int *)(iVar1 + 0x38) + 1;
  while ((puStack_c[1] & 1) != 0) {
    if (((puStack_c[1] & 4) != 0) &&
       (uVar2 = *puStack_c & 0xfffffffc, *(int *)(uVar2 + 4) == 0x20180429)) {
      *(undefined1 *)(uVar2 + 0xc) = 1;
      __wake_up(uVar2 + 0x10,3,1,0);
    }
    up(iVar1 + 0x24);
    *(byte *)(*(int *)(iVar1 + 0xc) + 4) = *(byte *)(*(int *)(iVar1 + 0xc) + 4) & 0xfe;
    iVar3 = *(int *)(iVar1 + 0xc);
    *(undefined1 *)(iVar3 + 0x1c) = 0;
    *(undefined1 *)(iVar3 + 0x1d) = 0;
    *(undefined1 *)(iVar3 + 0x1e) = 0;
    *(undefined1 *)(iVar3 + 0x1f) = 0;
    iVar3 = *(int *)(iVar1 + 0xc);
    iVar4 = iVar3 + 0x20;
    if ((*(byte *)(iVar3 + 0x24) & 0xf0) == 0x20) {
      iVar4 = *(int *)(iVar3 + 0x2c);
    }
    *(int *)(iVar1 + 0xc) = iVar4;
    puStack_c = *(uint **)(iVar1 + 0xc);
  }
  return;
}
