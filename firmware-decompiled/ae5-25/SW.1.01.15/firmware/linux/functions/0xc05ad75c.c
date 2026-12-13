// 功能：功能未能确认；通过 param_1 + 0x268 处的函数指针间接调用。
// 名称：single_erase
// 地址：0xc05ad75c
// 组件：Linux
// 反编译器：Ghidra 12.2

void single_erase(int param_1,undefined4 param_2)

{
  (**(code **)(param_1 + 0x268))(param_1,0x60,0xffffffff,param_2);
  (**(code **)(param_1 + 0x268))(param_1,0xd0,0xffffffff);
                    /* WARNING: Could not recover jumptable at 0xc05ad78a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 0x26c))(param_1,param_1);
  return;
}
