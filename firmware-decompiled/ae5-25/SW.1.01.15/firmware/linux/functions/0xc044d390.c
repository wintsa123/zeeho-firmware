// 功能：功能未能确认；可见对 get_posix_clock、up_read 的调用。
// 名称：posix_clock_read
// 地址：0xc044d390
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 posix_clock_read(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = get_posix_clock();
  if (iVar1 == 0) {
    uVar2 = 0xffffffed;
  }
  else {
    if (*(code **)(iVar1 + 0x3c) == (code *)0x0) {
      uVar2 = 0xffffffea;
    }
    else {
      uVar2 = (**(code **)(iVar1 + 0x3c))(iVar1,*(undefined4 *)(param_1 + 0x1c),param_2,param_3);
    }
    up_read(iVar1 + 0x80);
  }
  return uVar2;
}
