// 功能：功能未能确认；可见对 get_posix_clock、up_read 的调用。
// 名称：posix_clock_poll
// 地址：0xc044d360
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 posix_clock_poll(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = get_posix_clock();
  if (iVar1 == 0) {
    return 8;
  }
  if (*(code **)(iVar1 + 0x34) == (code *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar2 = (**(code **)(iVar1 + 0x34))(iVar1,param_1,param_2);
  }
  up_read(iVar1 + 0x80);
  return uVar2;
}
