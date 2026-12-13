// 功能：功能未能确认；可见对 queue_work_on 的调用。
// 名称：orderly_poweroff
// 地址：0xc04311f4
// 组件：Linux
// 反编译器：Ghidra 12.2

void orderly_poweroff(int param_1)

{
  if (param_1 != 0) {
    DAT_c08384f4 = 1;
  }
  queue_work_on(1,0,&DAT_c0809108);
  return;
}
