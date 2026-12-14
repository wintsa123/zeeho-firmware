// 功能：posix_clock 字符设备的 poll 入口：取时钟对象并转发到驱动 poll 回调，无回调时返回 0（不可读/写），取对象失败返回 POLLERR。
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
