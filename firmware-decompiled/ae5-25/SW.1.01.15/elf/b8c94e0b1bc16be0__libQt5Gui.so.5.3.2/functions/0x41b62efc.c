// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __aeabi_idiv、__aeabi_ldivmod，根据条件分支处理。
// 名称：FUN_41b62efc
// 地址：0x41b62efc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b62efc(uint param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;

  uVar1 = (int)param_1 >> 0x1f;
  if ((int)((param_1 ^ uVar1) - uVar1) < 0x8000) {
    __aeabi_idiv(param_1 << 0x10);
  }
  else {
    __aeabi_ldivmod(param_1 << 0x10,uVar1 << 0x10 | param_1 >> 0x10,param_2,param_2 >> 0x1f,param_4)
    ;
  }
  return;
}
