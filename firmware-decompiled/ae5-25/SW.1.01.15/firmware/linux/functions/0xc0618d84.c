// 功能：功能未能确认；可见对 prepare_to_wait_exclusive、__local_bh_enable_ip 的调用。
// 名称：__lock_sock
// 地址：0xc0618d84
// 组件：Linux
// 反编译器：Ghidra 12.2

void __lock_sock(int param_1)

{
  uint uVar1;
  undefined1 auStack_30 [4];
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 ***pppuStack_20;
  undefined4 ***pppuStack_1c;

  uVar1 = (uint)auStack_30 & 0xffffe000;
  uStack_28 = *(undefined4 *)(uVar1 + 0xc);
  uStack_2c = 0;
  uStack_24 = 0xc043a2f9;
  pppuStack_20 = &pppuStack_20;
  pppuStack_1c = pppuStack_20;
  do {
    prepare_to_wait_exclusive(param_1 + 0x74,&uStack_2c,2);
    __local_bh_enable_ip(0xc0618db2,0x200);
    schedule();
    *(int *)(uVar1 + 4) = *(int *)(uVar1 + 4) + 0x200;
  } while (*(int *)(param_1 + 0x70) != 0);
  finish_wait(param_1 + 0x74,&uStack_2c);
  return;
}
