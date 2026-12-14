// 功能：posix_clock 字符设备的 ioctl 入口：取得时钟对象，检查 ioctl 回调存在后调用驱动处理，未实现返回 -ENOTTY。
// 名称：posix_clock_ioctl
// 地址：0xc044d32c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 posix_clock_ioctl(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = get_posix_clock();
  if (iVar1 == 0) {
    uVar2 = 0xffffffed;
  }
  else {
    if (*(code **)(iVar1 + 0x28) == (code *)0x0) {
      uVar2 = 0xffffffe7;
    }
    else {
      uVar2 = (**(code **)(iVar1 + 0x28))(iVar1,param_2,param_3);
    }
    up_read(iVar1 + 0x80);
  }
  return uVar2;
}
