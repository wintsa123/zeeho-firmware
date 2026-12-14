// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002009c、FUN_0000f778、FUN_0000d8a4、DataMemoryBarrier、FUN_00009040，操作全局量 DAT_0003da70，根据条件分支处理，包含循环遍历。
// 名称：FUN_0000f790
// 地址：0xf790
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

uint FUN_0000f790(uint *param_1,int param_2,undefined4 param_3)

{
  uint uVar1;

  if (DAT_0003da70 != '\0') {
    uVar1 = FUN_0002009c();
    return uVar1;
  }
  do {
    uVar1 = FUN_0000f778(param_1);
    FUN_0000d8a4(param_3,param_1 + 1,(uVar1 >> 0x18) + 1);
    DataMemoryBarrier(0x1b);
  } while (uVar1 != *param_1);
  if (param_2 != 0) {
    FUN_00009040(param_2,param_1 + 0x18);
  }
  return uVar1 >> 0x18;
}
