// 功能：功能未能确认；可见对 _cond_resched、prepare_to_wait 的调用。
// 名称：wait_iff_congested
// 地址：0xc04751d8
// 组件：Linux
// 反编译器：Ghidra 12.2

uint wait_iff_congested(int param_1,int param_2,uint param_3)

{
  uint uVar1;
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
  if ((*(int *)(param_2 * 4 + -0x3f7bdba0) == 0) || (-1 < *(int *)(param_1 + 0x668) << 0x1f)) {
    _cond_resched();
    uVar1 = param_3 & ~((int)param_3 >> 0x1f);
  }
  else {
    prepare_to_wait(&PTR_LOOP_c08189f0 + param_2 * 2,&uStack_2c,2);
    uVar1 = io_schedule_timeout(param_3);
    finish_wait(&PTR_LOOP_c08189f0 + param_2 * 2,&uStack_2c);
  }
  jiffies_to_usecs(param_3);
  jiffies_to_usecs(0);
  return uVar1;
}
