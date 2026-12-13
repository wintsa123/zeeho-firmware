// 功能：功能未能确认；可见函数指针操作。
// 名称：__timer_delay
// 地址：0xc052cd98
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __timer_delay(uint param_1)

{
  int iVar1;
  int iVar2;

  if (_DAT_c08480a8 == (undefined4 *)0x0) {
    iVar1 = 0;
  }
  else {
    iVar1 = (*(code *)*_DAT_c08480a8)();
  }
  do {
    if (_DAT_c08480a8 == (undefined4 *)0x0) {
      iVar2 = 0;
    }
    else {
      iVar2 = (*(code *)*_DAT_c08480a8)();
    }
  } while ((uint)(iVar2 - iVar1) < param_1);
  return;
}
