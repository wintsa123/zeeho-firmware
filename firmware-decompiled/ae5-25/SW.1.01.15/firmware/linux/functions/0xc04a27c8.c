// 功能：功能未能确认；可见对 bit_waitqueue、prepare_to_wait 的调用。
// 名称：__wait_on_freeing_inode
// 地址：0xc04a27c8
// 组件：Linux
// 反编译器：Ghidra 12.2

void __wait_on_freeing_inode(int param_1)

{
  undefined4 uVar1;
  int aiStack_28 [5];
  undefined4 uStack_14;
  undefined4 ****ppppuStack_10;
  undefined4 ****ppppuStack_c;

  aiStack_28[0] = param_1 + 0x60;
  aiStack_28[1] = 3;
  aiStack_28[4] = *(undefined4 *)(((uint)aiStack_28 & 0xffffe000) + 0xc);
  aiStack_28[2] = 0;
  aiStack_28[3] = 0;
  ppppuStack_10 = &ppppuStack_10;
  uStack_14 = 0xc043a269;
  ppppuStack_c = ppppuStack_10;
  uVar1 = bit_waitqueue();
  prepare_to_wait(uVar1,aiStack_28 + 3,2);
  schedule();
  finish_wait(uVar1,aiStack_28 + 3);
  return;
}
