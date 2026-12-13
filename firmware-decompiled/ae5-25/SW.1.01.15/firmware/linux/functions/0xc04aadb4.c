// 功能：功能未能确认；可见对 bit_waitqueue、prepare_to_wait 的调用。
// 名称：inode_sleep_on_writeback
// 地址：0xc04aadb4
// 组件：Linux
// 反编译器：Ghidra 12.2

void inode_sleep_on_writeback(int param_1)

{
  undefined4 uVar1;
  undefined1 auStack_28 [4];
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 ***pppuStack_18;
  undefined4 ***pppuStack_14;

  uStack_20 = *(undefined4 *)(((uint)auStack_28 & 0xffffe000) + 0xc);
  uStack_24 = 0;
  pppuStack_18 = &pppuStack_18;
  uStack_1c = 0xc043a2f9;
  pppuStack_14 = pppuStack_18;
  uVar1 = bit_waitqueue(param_1 + 0x60,7);
  prepare_to_wait(uVar1,&uStack_24,2);
  if ((*(uint *)(param_1 + 0x60) & 0x80) == 0) {
    finish_wait(uVar1,&uStack_24);
    return;
  }
  schedule();
  finish_wait(uVar1,&uStack_24);
  return;
}
