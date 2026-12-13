// 功能：读取 current_timer。
// 名称：read_current_timer
// 地址：0xc052cd74
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 read_current_timer(undefined4 *param_1)

{
  undefined4 uVar1;

  if (_DAT_c08480a8 == (undefined4 *)0x0) {
    return 0xfffffffa;
  }
  uVar1 = (*(code *)*_DAT_c08480a8)();
  *param_1 = uVar1;
  return 0;
}
