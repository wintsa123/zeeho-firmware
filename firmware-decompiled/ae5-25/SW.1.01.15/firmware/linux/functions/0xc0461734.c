// 功能：可中断且带超时的页位等待：设置超时值（-30000 微秒基准）并调用 __wait_on_bit，返回剩余时间或错误。
// 名称：wait_on_page_bit_killable_timeout
// 地址：0xc0461734
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 wait_on_page_bit_killable_timeout(int param_1,uint param_2,int param_3)

{
  undefined4 uVar1;
  uint uVar2;
  char in_CY;
  int iStack_30;
  uint uStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 ***pppuStack_18;
  undefined4 ***pppuStack_14;

  uVar2 = param_2 + 0x1f & (int)param_2 >> 0x20;
  if (in_CY == '\0') {
    uVar2 = param_2;
  }
  pppuStack_18 = &pppuStack_18;
  uStack_20 = *(undefined4 *)(((uint)&iStack_30 & 0xffffe000) + 0xc);
  iStack_28 = param_3 + -30000;
  uStack_24 = 0;
  uStack_1c = 0xc043a269;
  uVar1 = 0;
  if ((*(uint *)(param_1 + ((int)uVar2 >> 5) * 4) >> (param_2 & 0x1f) & 1) != 0) {
    iStack_30 = param_1;
    uStack_2c = param_2;
    pppuStack_14 = pppuStack_18;
    uVar1 = bit_waitqueue();
    uVar1 = __wait_on_bit(uVar1,&iStack_30,0xc06cd56d,0x82);
  }
  return uVar1;
}
