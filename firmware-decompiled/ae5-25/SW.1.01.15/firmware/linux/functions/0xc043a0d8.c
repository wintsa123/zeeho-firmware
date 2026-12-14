// 功能：按位等待唤醒：根据等待位定位 waitqueue 后调用 __wake_up_common，唤醒 key 匹配的任务。
// 名称：__wake_up_bit
// 地址：0xc043a0d8
// 组件：Linux
// 反编译器：Ghidra 12.2

void __wake_up_bit(int *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;

  uStack_c = 0;
  if (param_1 != (int *)*param_1) {
    disableIRQinterrupts();
    uStack_14 = param_2;
    uStack_10 = param_3;
    __wake_up_common(param_1,3,1,0,&uStack_14);
  }
  return;
}
