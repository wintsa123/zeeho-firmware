// 功能：功能未能确认；可见对 prepare_to_wait_exclusive、schedule_timeout 的调用。
// 名称：unix_wait_for_peer
// 地址：0xc0695024
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 unix_wait_for_peer(int param_1,undefined4 param_2)

{
  undefined1 auStack_30 [4];
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 ***pppuStack_20;
  undefined4 ***pppuStack_1c;

  uStack_28 = *(undefined4 *)(((uint)auStack_30 & 0xffffe000) + 0xc);
  uStack_2c = 0;
  pppuStack_20 = &pppuStack_20;
  uStack_24 = 0xc043a2f9;
  pppuStack_1c = pppuStack_20;
  prepare_to_wait_exclusive(param_1 + 0x204,&uStack_2c,1);
  if ((-1 < *(int *)(param_1 + 0x50) << 0x1f) &&
     (-1 < (int)((uint)*(byte *)(param_1 + 0x17e) << 0x1f))) {
    if (*(uint *)(param_1 + 0x138) < *(uint *)(param_1 + 0x84)) {
      param_2 = schedule_timeout(param_2);
    }
  }
  finish_wait(param_1 + 0x204,&uStack_2c);
  return param_2;
}
