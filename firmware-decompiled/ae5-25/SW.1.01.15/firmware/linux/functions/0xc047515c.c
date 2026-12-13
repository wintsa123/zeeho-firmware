// 功能：功能未能确认；可见对 prepare_to_wait、io_schedule_timeout 的调用。
// 名称：congestion_wait
// 地址：0xc047515c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 congestion_wait(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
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
  prepare_to_wait(&PTR_LOOP_c08189f0 + param_1 * 2,&uStack_2c,2);
  uVar1 = io_schedule_timeout(param_2);
  finish_wait(&PTR_LOOP_c08189f0 + param_1 * 2,&uStack_2c);
  jiffies_to_usecs(param_2);
  jiffies_to_usecs(0);
  return uVar1;
}
